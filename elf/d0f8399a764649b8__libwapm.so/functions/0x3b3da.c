// 功能：_Rb_tree：查找指定内容。
// 名称：find
// 地址：0x3b3da
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<int, std::pair<int const, webrtc::MapItem*>, std::_Select1st<std::pair<int const,
   webrtc::MapItem*> >, std::less<int>, std::allocator<std::pair<int const, webrtc::MapItem*> >
   >::find(int const&) const */

_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
* __thiscall
std::
_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
::find(_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
       *this,int *param_1)

{
  _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
  *p_Var1;
  _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
  *p_Var2;
  _Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
  *p_Var3;

  p_Var3 = this + 4;
  p_Var1 = p_Var3;
  p_Var2 = *(_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
             **)(this + 8);
  while (p_Var2 != (_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                    *)0x0) {
    if (*(int *)(p_Var2 + 0x10) < *param_1) {
      p_Var2 = *(_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                 **)(p_Var2 + 0xc);
    }
    else {
      p_Var1 = p_Var2;
      p_Var2 = *(_Rb_tree<int,std::pair<int_const,webrtc::MapItem*>,std::_Select1st<std::pair<int_const,webrtc::MapItem*>>,std::less<int>,std::allocator<std::pair<int_const,webrtc::MapItem*>>>
                 **)(p_Var2 + 8);
    }
  }
  if ((p_Var3 != p_Var1) && (*param_1 < *(int *)(p_Var1 + 0x10))) {
    p_Var1 = p_Var3;
  }
  return p_Var1;
}
