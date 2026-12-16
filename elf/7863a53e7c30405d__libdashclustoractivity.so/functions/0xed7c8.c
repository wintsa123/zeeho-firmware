// 功能：析构 DrawSOCBackground 对象。
// 名称：~DrawSOCBackground
// 地址：0xed7c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSOCBackground::~DrawSOCBackground() */

DrawSOCBackground * __thiscall DrawSOCBackground::~DrawSOCBackground(DrawSOCBackground *this)

{
  ~DrawSOCBackground(this);
  operator_delete(this,0x30);
  return this;
}
