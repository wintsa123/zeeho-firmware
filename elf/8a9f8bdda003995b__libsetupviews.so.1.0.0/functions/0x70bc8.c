// 功能：析构 SetupVolume 对象。
// 名称：~SetupVolume
// 地址：0x70bc8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupVolume::~SetupVolume() */

SetupVolume * __thiscall SetupVolume::~SetupVolume(SetupVolume *this)

{
  ~SetupVolume(this);
  operator_delete(this,0x18);
  return this;
}
