// 功能：调用 FUN_002461b0 并返回其结果。
// 名称：_M_valptr
// 地址：0x244c90
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<std::pair<long const, long> >::_M_valptr() const */

undefined4 __thiscall
std::_Rb_tree_node<std::pair<long_const,long>>::_M_valptr
          (_Rb_tree_node<std::pair<long_const,long>> *this)

{
  undefined4 uVar1;

  uVar1 = FUN_002461b0(this + 0x10);
  return uVar1;
}
