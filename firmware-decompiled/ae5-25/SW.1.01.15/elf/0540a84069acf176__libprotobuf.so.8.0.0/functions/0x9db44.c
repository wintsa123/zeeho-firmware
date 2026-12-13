// 功能：功能未能确认；可见对 _M_erase 的调用。
// 名称：_M_erase
// 地址：0x9db44
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,
   std::pair<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation> const, std::pair<int, int> >,
   std::_Select1st<std::pair<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation> const, std::pair<int, int> > >,
   std::less<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation> >,
   std::allocator<std::pair<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation> const, std::pair<int, int> > >
   >::_M_erase(std::_Rb_tree_node<std::pair<std::pair<google::protobuf::Message const*,
   google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation> const, std::pair<int, int> > >*)
    */

void __thiscall
std::
_Rb_tree<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>,std::_Select1st<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>,std::less<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>>,std::allocator<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>>
::_M_erase(_Rb_tree<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>,std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>,std::_Select1st<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>,std::less<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>>,std::allocator<std::pair<std::pair<google::protobuf::Message_const*,google::protobuf::DescriptorPool::ErrorCollector::ErrorLocation>const,std::pair<int,int>>>>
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
