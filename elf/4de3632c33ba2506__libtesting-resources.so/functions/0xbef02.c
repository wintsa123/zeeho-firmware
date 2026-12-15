// 功能：testing::Message 对 unsigned int 的左值输出重载，将整数值写入内部 stringstream。
// 名称：operator<<
// 地址：0xbef02
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message& testing::Message::TEMPNAMEPLACEHOLDERVALUE(unsigned int const&) */

Message * __thiscall testing::Message::operator<<(Message *this,uint *param_1)

{
  int iVar1;

  iVar1 = std::
          unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
          operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                     *)this);
  std::ostream::operator<<((ostream *)(iVar1 + 8),*param_1);
  return this;
}
