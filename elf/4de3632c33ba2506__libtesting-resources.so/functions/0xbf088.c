// 功能：析构 DummyMatchResultListener 对象。
// 名称：~DummyMatchResultListener
// 地址：0xbf088
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DummyMatchResultListener::~DummyMatchResultListener() */

DummyMatchResultListener * __thiscall
testing::internal::DummyMatchResultListener::~DummyMatchResultListener
          (DummyMatchResultListener *this)

{
  *(undefined ***)this = &PTR__DummyMatchResultListener_000ebd6c;
  MatchResultListener::~MatchResultListener((MatchResultListener *)this);
  return this;
}
