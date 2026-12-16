// 功能：调用 FUN_001cd44a 并返回其结果。
// 名称：_M_valptr
// 地址：0x1e520a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_List_node<std::__cxx11::string >::_M_valptr() const */

undefined4 __thiscall
std::_List_node<std::__cxx11::string>::_M_valptr(_List_node<std::__cxx11::string> *this)

{
  undefined4 uVar1;

  uVar1 = FUN_001cd44a(this + 8);
  return uVar1;
}
