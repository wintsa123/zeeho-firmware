// 功能：构造 DummyMatchResultListener 对象。
// 名称：DummyMatchResultListener
// 地址：0xba654
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DummyMatchResultListener::DummyMatchResultListener() */

DummyMatchResultListener * __thiscall
testing::internal::DummyMatchResultListener::DummyMatchResultListener
          (DummyMatchResultListener *this)

{
  MatchResultListener::MatchResultListener((MatchResultListener *)this,(ostream *)0x0);
  *(undefined ***)this = &PTR__DummyMatchResultListener_000ebd6c;
  return this;
}
