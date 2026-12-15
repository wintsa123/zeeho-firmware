// 功能：将调用转交给 boundingRect。
// 名称：boundingRect
// 地址：0xedb5e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to DrawSound::boundingRect() const */

void __thiscall DrawSound::boundingRect(DrawSound *this)

{
  boundingRect(this + -8);
  return;
}
