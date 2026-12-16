// 功能：testing::Message::operator<<(char const* const&)：向内部 stringstream 输出 C 字符串，空指针输出 "(null)"。
// 名称：operator<<
// 地址：0x9e5d4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message& testing::Message::TEMPNAMEPLACEHOLDERVALUE(char const* const&) */

Message * __thiscall testing::Message::operator<<(Message *this,char **param_1)

{
  int iVar1;

  if (*param_1 == (char *)0x0) {
    iVar1 = std::
            unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
            operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                       *)this);
    std::operator<<((ostream *)(iVar1 + 8),"(null)");
  }
  else {
    iVar1 = std::
            unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
            operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                       *)this);
    std::operator<<((ostream *)(iVar1 + 8),*param_1);
  }
  return this;
}
