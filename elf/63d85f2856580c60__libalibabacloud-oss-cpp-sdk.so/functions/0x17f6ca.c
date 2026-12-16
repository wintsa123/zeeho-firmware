// 功能：调用 FUN_00180972 并返回其结果。
// 名称：_M_valptr
// 地址：0x17f6ca
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_node<std::__cxx11::string >::_M_valptr() */

undefined4 __thiscall
std::_List_node<std::__cxx11::string>::_M_valptr(_List_node<std::__cxx11::string> *this)

{
  undefined4 uVar1;

  uVar1 = FUN_00180972(this + 8);
  return uVar1;
}
