// 功能：_Rb_tree_iterator：执行递减操作。
// 名称：operator--
// 地址：0x244c6e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<long const, long> >::TEMPNAMEPLACEHOLDERVALUE() */

_Rb_tree_iterator<std::pair<long_const,long>> * __thiscall
std::_Rb_tree_iterator<std::pair<long_const,long>>::operator--
          (_Rb_tree_iterator<std::pair<long_const,long>> *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_decrement(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return this;
}
