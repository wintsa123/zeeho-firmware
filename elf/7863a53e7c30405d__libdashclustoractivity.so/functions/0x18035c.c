// 功能：析构 ConfigWord 对象。
// 名称：~ConfigWord
// 地址：0x18035c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ConfigWord::~ConfigWord() */

ConfigWord * __thiscall ConfigWord::~ConfigWord(ConfigWord *this)

{
  ~ConfigWord(this);
  operator_delete(this,0x20);
  return this;
}
