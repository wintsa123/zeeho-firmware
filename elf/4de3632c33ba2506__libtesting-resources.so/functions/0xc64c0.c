// 功能：testing::Message 对 double 的左值输出重载，将浮点值写入内部 stringstream。
// 名称：operator<<
// 地址：0xc64c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message& testing::Message::TEMPNAMEPLACEHOLDERVALUE(double const&) */

Message * __thiscall testing::Message::operator<<(Message *this,double *param_1)

{
  int iVar1;

  iVar1 = std::
          unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
          operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                     *)this);
  std::ostream::operator<<((ostream *)(iVar1 + 8),*param_1);
  return this;
}
