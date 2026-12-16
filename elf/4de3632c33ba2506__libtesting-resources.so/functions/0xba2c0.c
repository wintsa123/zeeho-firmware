// 功能：构造 CodeLocation 对象。
// 名称：CodeLocation
// 地址：0xba2c0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CodeLocation::CodeLocation(std::__cxx11::string const&, int) */

CodeLocation * __thiscall
testing::internal::CodeLocation::CodeLocation(CodeLocation *this,string *param_1,int param_2)

{
  std::__cxx11::string::string((string *)this,param_1);
  *(int *)(this + 0x18) = param_2;
  return this;
}
