// 功能：返回 std::_Any_data 联合中保存的 bool (*)(std::string const&, std::string const&, std::string) 函数指针的 const 引用，供 std::function 取出该可调用目标并调用。
// 名称：(*const&std::_Any_data::_M_access<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>()const)
// 地址：0x3cab36
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool (* const&std::_Any_data::_M_access<bool (*)(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string)>() const)(std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string) */

bool __const_std___Any_data___M_access<bool(*)(std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string)>__const_
               (_Any_data *param_1)

{
  undefined1 uVar1;

  uVar1 = std::_Any_data::_M_access(param_1);
  return (bool)uVar1;
}
