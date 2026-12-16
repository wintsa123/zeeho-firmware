// 功能：PrintToString<unsigned int>：通过 stringstream 与 UniversalTersePrinter 把无符号整型转为字符串。
// 名称：PrintToString<unsigned_int>
// 地址：0x9f0fc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string testing::PrintToString<unsigned int>(unsigned int const&) */

testing * __thiscall testing::PrintToString<unsigned_int>(testing *this,uint *param_1)

{
  stringstream asStack_d8 [8];
  ostream aoStack_d0 [200];

  std::__cxx11::stringstream::stringstream(asStack_d8);
  internal::UniversalTersePrinter<unsigned_int>::Print(param_1,aoStack_d0);
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_d8);
  return this;
}
