// 功能：testing::Message 对单个 char 的左值输出重载，把该字符写入内部 stringstream。
// 名称：operator<<
// 地址：0xbfaec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message& testing::Message::TEMPNAMEPLACEHOLDERVALUE(char const&) */

Message * __thiscall testing::Message::operator<<(Message *this,char *param_1)

{
  int iVar1;

  iVar1 = std::
          unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
          operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                     *)this);
  std::operator<<((ostream *)(iVar1 + 8),*param_1);
  return this;
}
