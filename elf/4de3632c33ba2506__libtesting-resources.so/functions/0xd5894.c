// 功能：析构 StreamingListener 对象。
// 名称：~StreamingListener
// 地址：0xd5894
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::~StreamingListener() */

StreamingListener * __thiscall
testing::internal::StreamingListener::~StreamingListener(StreamingListener *this)

{
  ~StreamingListener(this);
  operator_delete(this);
  return this;
}
