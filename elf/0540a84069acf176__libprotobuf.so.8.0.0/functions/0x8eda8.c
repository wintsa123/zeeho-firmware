// 功能：实现 _M_erase：清理、释放相关资源或注销对象；调用 operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_erase
// 地址：0x8eda8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<google::protobuf::FieldDescriptor const*,
   std::pair<google::protobuf::FieldDescriptor const* const,
   std::vector<google::protobuf::TextFormat::ParseInfoTree*,
   std::allocator<google::protobuf::TextFormat::ParseInfoTree*> > >,
   std::_Select1st<std::pair<google::protobuf::FieldDescriptor const* const,
   std::vector<google::protobuf::TextFormat::ParseInfoTree*,
   std::allocator<google::protobuf::TextFormat::ParseInfoTree*> > > >,
   std::less<google::protobuf::FieldDescriptor const*>,
   std::allocator<std::pair<google::protobuf::FieldDescriptor const* const,
   std::vector<google::protobuf::TextFormat::ParseInfoTree*,
   std::allocator<google::protobuf::TextFormat::ParseInfoTree*> > > >
   >::_M_erase(std::_Rb_tree_node<std::pair<google::protobuf::FieldDescriptor const* const,
   std::vector<google::protobuf::TextFormat::ParseInfoTree*,
   std::allocator<google::protobuf::TextFormat::ParseInfoTree*> > > >*) */

void __thiscall
std::
_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>
::_M_erase(_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>
           *this,_Rb_tree_node *param_1)

{
  _Rb_tree_node *p_Var1;

  if (param_1 == (_Rb_tree_node *)0x0) {
    return;
  }
  do {
    _M_erase(this,*(_Rb_tree_node **)(param_1 + 0xc));
    p_Var1 = *(_Rb_tree_node **)(param_1 + 8);
    if (*(void **)(param_1 + 0x14) != (void *)0x0) {
      operator_delete(*(void **)(param_1 + 0x14));
    }
    operator_delete(param_1);
    param_1 = p_Var1;
  } while (p_Var1 != (_Rb_tree_node *)0x0);
  return;
}
