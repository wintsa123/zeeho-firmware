// 功能：析构 ScaleSetSlider 对象。
// 名称：~ScaleSetSlider
// 地址：0xa42a0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ScaleSetSlider::~ScaleSetSlider() */

ScaleSetSlider * __thiscall ScaleSetSlider::~ScaleSetSlider(ScaleSetSlider *this)

{
  ~ScaleSetSlider(this);
  operator_delete(this,0x28);
  return this;
}
