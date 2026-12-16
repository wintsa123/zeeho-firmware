// 功能：析构 SysLanguageChcs 对象。
// 名称：~SysLanguageChcs
// 地址：0x6df80
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageChcs::~SysLanguageChcs() */

SysLanguageChcs * __thiscall SysLanguageChcs::~SysLanguageChcs(SysLanguageChcs *this)

{
  ~SysLanguageChcs(this);
  operator_delete(this,0x14);
  return this;
}
