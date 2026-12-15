// 功能：析构 SetupStreamVolume 对象。
// 名称：~SetupStreamVolume
// 地址：0x70774
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupStreamVolume::~SetupStreamVolume() */

SetupStreamVolume * __thiscall SetupStreamVolume::~SetupStreamVolume(SetupStreamVolume *this)

{
  ~SetupStreamVolume(this);
  operator_delete(this,0x30);
  return this;
}
