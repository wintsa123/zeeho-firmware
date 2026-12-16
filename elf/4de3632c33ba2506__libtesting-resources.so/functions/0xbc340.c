// 功能：析构 EmptyTestEventListener 对象。
// 名称：~EmptyTestEventListener
// 地址：0xbc340
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::EmptyTestEventListener::~EmptyTestEventListener() */

EmptyTestEventListener * __thiscall
testing::EmptyTestEventListener::~EmptyTestEventListener(EmptyTestEventListener *this)

{
  ~EmptyTestEventListener(this);
  operator_delete(this);
  return this;
}
