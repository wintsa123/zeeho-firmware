// 功能：功能未能确认；可见对 _M_erase 的调用。
// 名称：_M_erase
// 地址：0x6df70
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<google::protobuf::FileDescriptor const*, google::protobuf::FileDescriptor const*,
   std::_Identity<google::protobuf::FileDescriptor const*>,
   std::less<google::protobuf::FileDescriptor const*>,
   std::allocator<google::protobuf::FileDescriptor const*>
   >::_M_erase(std::_Rb_tree_node<google::protobuf::FileDescriptor const*>*) */

void __thiscall
std::
_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
::_M_erase(_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  do {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    operator_delete(param_1);
    param_1 = p_Var1;
  } while (p_Var1 != (_Rb_tree_node *)0x0);
  return;
}
