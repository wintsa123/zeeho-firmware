// 功能：析构 TouchCalibration 对象。
// 名称：~TouchCalibration
// 地址：0x82fe8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TouchCalibration::~TouchCalibration() */

TouchCalibration * __thiscall TouchCalibration::~TouchCalibration(TouchCalibration *this)

{
  ~TouchCalibration(this);
  operator_delete(this,0x9c);
  return this;
}
