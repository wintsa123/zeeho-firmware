// 功能：testing::Message 对 256 字节字符串字面量的输出重载，把字面量写入内部 stringstream。
// 名称：operator<<
// 地址：0xbefa8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::Message& testing::Message::TEMPNAMEPLACEHOLDERVALUE(char const (&) [256]) */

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
