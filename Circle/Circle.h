#if !defined(_CIRCLE_H_)
#define _CIRCLE_H_
#include"../Area/Area.h"
class Circle : public Area{
    float radius;
    public:
        void set_radius(float radius);
        float get_radius();
        void cal_area();
};

#endif // _CIRCLE_H_
