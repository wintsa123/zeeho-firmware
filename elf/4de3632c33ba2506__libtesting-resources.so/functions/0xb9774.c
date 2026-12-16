// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0xb9774
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::hash<std::__cxx11::string >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&) const */

undefined4 __thiscall
std::hash<std::__cxx11::string>::operator()(hash<std::__cxx11::string> *this,string *param_1)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;

  pvVar1 = (void *)std::__cxx11::string::data();
  uVar2 = std::__cxx11::string::length();
  uVar3 = _Hash_impl::hash(pvVar1,uVar2,0xc70f6907);
  return uVar3;
}
