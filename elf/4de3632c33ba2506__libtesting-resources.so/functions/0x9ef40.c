// 功能：testing::Message::operator<<(char const(&)[3])：把 3 字节字符串常量写入 Message 的内部字符串流。
// 名称：operator<<
// 地址：0x9ef40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message& testing::Message::TEMPNAMEPLACEHOLDERVALUE(char const (&) [3]) */

Message * __thiscall testing::Message::operator<<(Message *this,char *param_1)

{
  int iVar1;

  iVar1 = std::
          unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
          operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                     *)this);
  std::operator<<((ostream *)(iVar1 + 8),param_1);
  return this;
}
