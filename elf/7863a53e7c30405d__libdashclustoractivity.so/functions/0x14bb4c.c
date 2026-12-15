// 功能：析构 VerProcessBar 对象。
// 名称：~VerProcessBar
// 地址：0x14bb4c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VerProcessBar::~VerProcessBar() */

VerProcessBar * __thiscall VerProcessBar::~VerProcessBar(VerProcessBar *this)

{
  ~VerProcessBar(this);
  operator_delete(this,0x1c);
  return this;
}
