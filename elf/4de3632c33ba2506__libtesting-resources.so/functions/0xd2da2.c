// 功能：AnyEq：执行函数调用运算。
// 名称：operator()
// 地址：0xd2da2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* bool testing::internal::AnyEq::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) const */

bool __thiscall testing::internal::AnyEq::operator()(AnyEq *this,string *param_1,string *param_2)

{
  undefined1 uVar1;

  uVar1 = std::operator==(param_1,param_2);
  return (bool)uVar1;
}
