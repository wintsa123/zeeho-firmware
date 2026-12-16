// 功能：析构 StreamingListener 对象。
// 名称：~StreamingListener
// 地址：0xd5858
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::~StreamingListener() */

StreamingListener * __thiscall
testing::internal::StreamingListener::~StreamingListener(StreamingListener *this)

{
  *(undefined ***)this = &PTR__StreamingListener_000ebb8c;
  std::
  unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
  ::~unique_ptr((unique_ptr<testing::internal::StreamingListener::AbstractSocketWriter,std::default_delete<testing::internal::StreamingListener::AbstractSocketWriter>>
                 *)(this + 4));
  EmptyTestEventListener::~EmptyTestEventListener((EmptyTestEventListener *)this);
  return this;
}
