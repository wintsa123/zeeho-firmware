// 功能：析构 SysLanguageJap 对象。
// 名称：~SysLanguageJap
// 地址：0x6dfb4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguageJap::~SysLanguageJap() */

SysLanguageJap * __thiscall SysLanguageJap::~SysLanguageJap(SysLanguageJap *this)

{
  ~SysLanguageJap(this);
  operator_delete(this,0x14);
  return this;
}
