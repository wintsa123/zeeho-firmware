// 功能：构造 EmptyTestEventListener 对象。
// 名称：EmptyTestEventListener
// 地址：0xbc2d8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::EmptyTestEventListener::EmptyTestEventListener() */

EmptyTestEventListener * __thiscall
testing::EmptyTestEventListener::EmptyTestEventListener(EmptyTestEventListener *this)

{
  TestEventListener::TestEventListener((TestEventListener *)this);
  *(undefined ***)this = &PTR__EmptyTestEventListener_000ebc24;
  return this;
}
