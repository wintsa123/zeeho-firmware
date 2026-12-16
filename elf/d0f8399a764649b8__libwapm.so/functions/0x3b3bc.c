// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 operator_delete，包含循环遍历，读写参数对象字段。
// 名称：_M_erase
// 地址：0x3b3bc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, webrtc::MapItem*>, std::_Select1st<std::pair<int const,
   webrtc::MapItem*> >, std::less<int>, std::allocator<std::pair<int const, webrtc::MapItem*> >
   >::_M_erase(std::_Rb_tree_node<std::pair<int const, webrtc::MapItem*> >*) */

void __thiscall
std::
_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
::_M_erase(_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  while (param_1 != (_Rb_tree_node *)0x0) {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    operator_delete(param_1);
    param_1 = p_Var1;
  }
  return;
}
