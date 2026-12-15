// 功能：调用 operator_delete 释放对象存储空间。
// 名称：erase[abi:cxx11]
// 地址：0x3b42e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, webrtc::MapItem*>, std::_Select1st<std::pair<int const,
   webrtc::MapItem*> >, std::less<int>, std::allocator<std::pair<int const, webrtc::MapItem*> >
   >::erase[abi:cxx11](std::_Rb_tree_iterator<std::pair<int const, webrtc::MapItem*> >) */

undefined4 __thiscall
std::
_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
::erase_abi_cxx11_(_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                   *this,_Rb_tree_node_base *param_2)

{
  undefined4 uVar1;
  void *pvVar2;

  uVar1 = std::_Rb_tree_increment(param_2);
  pvVar2 = (void *)std::_Rb_tree_rebalance_for_erase(param_2,(_Rb_tree_node_base *)(this + 4));
  operator_delete(pvVar2);
  *(int *)(this + 0x14) = *(int *)(this + 0x14) + -1;
  return uVar1;
}
