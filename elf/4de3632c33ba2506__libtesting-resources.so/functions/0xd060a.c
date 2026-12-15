// 功能：equal_to：执行函数调用运算。
// 名称：operator()
// 地址：0xd060a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::equal_to<std::__cxx11::string >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) const */

undefined4 __thiscall
std::equal_to<std::__cxx11::string>::operator()
          (equal_to<std::__cxx11::string> *this,string *param_1,string *param_2)

{
  undefined4 uVar1;

  uVar1 = std::operator==(param_1,param_2);
  return uVar1;
}
