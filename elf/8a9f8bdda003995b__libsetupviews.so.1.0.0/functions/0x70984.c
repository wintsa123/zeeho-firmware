// 功能：析构 SetupLoudness 对象。
// 名称：~SetupLoudness
// 地址：0x70984
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupLoudness::~SetupLoudness() */

SetupLoudness * __thiscall SetupLoudness::~SetupLoudness(SetupLoudness *this)

{
  ~SetupLoudness(this);
  operator_delete(this,0x14);
  return this;
}
