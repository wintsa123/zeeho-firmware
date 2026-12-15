// 功能：实现 _M_clear：清理、释放相关资源或注销对象；调用 operator_delete，包含循环遍历，返回处理结果。
// 名称：_M_clear
// 地址：0x38b2e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<webrtc::ProcessingComponent*,
   std::allocator<webrtc::ProcessingComponent*> >::_M_clear() */

void __thiscall
std::__cxx11::_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>
::_M_clear(_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>
           *this)

{
  _List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> *p_Var1;
  _List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>> *p_Var2;

  p_Var1 = *(_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>
             **)this;
  while (this != p_Var1) {
    p_Var2 = *(_List_base<webrtc::ProcessingComponent*,std::allocator<webrtc::ProcessingComponent*>>
               **)p_Var1;
    operator_delete(p_Var1);
    p_Var1 = p_Var2;
  }
  return;
}
