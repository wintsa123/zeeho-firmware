// 功能：_Identity：执行函数调用运算。
// 名称：operator()
// 地址：0xd05f0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string& std::__detail::_Identity::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&)
   const */

string * __thiscall std::__detail::_Identity::operator()(_Identity *this,string *param_1)

{
  string *psVar1;

  psVar1 = forward<std::__cxx11::string&>((type *)param_1);
  return psVar1;
}
