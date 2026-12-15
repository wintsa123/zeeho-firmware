// 功能：析构 LanguageSet 对象。
// 名称：~LanguageSet
// 地址：0x184078
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LanguageSet::~LanguageSet() */

LanguageSet * __thiscall LanguageSet::~LanguageSet(LanguageSet *this)

{
  ~LanguageSet(this);
  operator_delete(this,0xb0);
  return this;
}
