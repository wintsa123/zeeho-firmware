// 功能：析构 SetupDimmerLevel 对象。
// 名称：~SetupDimmerLevel
// 地址：0x6f8d4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDimmerLevel::~SetupDimmerLevel() */

SetupDimmerLevel * __thiscall SetupDimmerLevel::~SetupDimmerLevel(SetupDimmerLevel *this)

{
  *(undefined ***)this = &PTR__SetupDimmerLevel_00187318;
  SetupScaleItem::~SetupScaleItem((SetupScaleItem *)this);
  return this;
}
