// 功能：析构 SysLanguagePortuguese 对象。
// 名称：~SysLanguagePortuguese
// 地址：0x6e0b8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SysLanguagePortuguese::~SysLanguagePortuguese() */

SysLanguagePortuguese * __thiscall
SysLanguagePortuguese::~SysLanguagePortuguese(SysLanguagePortuguese *this)

{
  ~SysLanguagePortuguese(this);
  operator_delete(this,0x14);
  return this;
}
