// 功能：析构 SetupAECEnhanced 对象。
// 名称：~SetupAECEnhanced
// 地址：0x74544
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupAECEnhanced::~SetupAECEnhanced() */

SetupAECEnhanced * __thiscall SetupAECEnhanced::~SetupAECEnhanced(SetupAECEnhanced *this)

{
  ~SetupAECEnhanced(this);
  operator_delete(this,0x14);
  return this;
}
