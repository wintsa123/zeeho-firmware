// 功能：testing::Message 对另一 Message 的输出重载，将后者的文本写入内部 stringstream。
// 名称：operator<<
// 地址：0xbfb1a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message& testing::Message::TEMPNAMEPLACEHOLDERVALUE(testing::Message const&) */

Message * __thiscall testing::Message::operator<<(Message *this,Message *param_1)

{
  int iVar1;

  iVar1 = std::
          unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
          operator*((unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                     *)this);
  testing::operator<<((ostream *)(iVar1 + 8),param_1);
  return this;
}
