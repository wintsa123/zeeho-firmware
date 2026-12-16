// 功能：析构 ComPassWord 对象。
// 名称：~ComPassWord
// 地址：0x41ea4144
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComPassWord::~ComPassWord() */

ComPassWord * __thiscall ComPassWord::~ComPassWord(ComPassWord *this)

{
  ~ComPassWord(this);
  operator_delete(this,0x2c);
  return this;
}
