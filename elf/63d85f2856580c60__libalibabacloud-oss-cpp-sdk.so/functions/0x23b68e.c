// 功能：解引用 _Rb_tree_iterator 以访问所指对象。
// 名称：operator*
// 地址：0x23b68e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<long const, long> >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_Rb_tree_iterator<std::pair<long_const,long>>::operator*
          (_Rb_tree_iterator<std::pair<long_const,long>> *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node<std::pair<long_const,long>>::_M_valptr
                    (*(_Rb_tree_node<std::pair<long_const,long>> **)this);
  return uVar1;
}
