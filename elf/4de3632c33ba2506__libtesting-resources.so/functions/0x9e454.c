// 功能：析构 Message 对象。
// 名称：~Message
// 地址：0x9e454
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message::~Message() */

Message * __thiscall testing::Message::~Message(Message *this)

{
  std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
  ~unique_ptr((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
               *)this);
  return this;
}
