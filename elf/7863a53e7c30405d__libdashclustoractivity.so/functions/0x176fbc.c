// 功能：析构 ScreenInterface 对象。
// 名称：~ScreenInterface
// 地址：0x176fbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ScreenInterface::~ScreenInterface() */

ScreenInterface * __thiscall ScreenInterface::~ScreenInterface(ScreenInterface *this)

{
  ~ScreenInterface(this);
  operator_delete(this,0x1b8);
  return this;
}
