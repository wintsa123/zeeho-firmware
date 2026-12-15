// 功能：析构 ParseInfoTree 对象。
// 名称：~ParseInfoTree
// 地址：0x8d4c0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::ParseInfoTree::~ParseInfoTree() */

ParseInfoTree * __thiscall
google::protobuf::TextFormat::ParseInfoTree::~ParseInfoTree(ParseInfoTree *this)

{
  _Rb_tree_node_base *p_Var1;
  undefined4 *puVar3;
  undefined4 *puVar2;
  ParseInfoTree *this_00;
  undefined4 *puVar4;

  for (p_Var1 = *(_Rb_tree_node_base **)(this + 0x24); p_Var1 != (_Rb_tree_node_base *)(this + 0x1c)
      ; p_Var1 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var1)) {
    puVar4 = *(undefined4 **)(p_Var1 + 0x18);
    puVar2 = *(undefined4 **)(p_Var1 + 0x14);
    if (*(undefined4 **)(p_Var1 + 0x14) != puVar4) {
      do {
        puVar3 = puVar2 + 1;
        this_00 = (ParseInfoTree *)*puVar2;
        if (this_00 != (ParseInfoTree *)0x0) {
          ~ParseInfoTree(this_00);
          operator_delete(this_00,0x30);
        }
        puVar2 = puVar3;
      } while (puVar4 != puVar3);
      if (*(int *)(p_Var1 + 0x18) != *(int *)(p_Var1 + 0x14)) {
        *(int *)(p_Var1 + 0x18) = *(int *)(p_Var1 + 0x14);
      }
    }
  }
  std::
  _Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>
  ::_M_erase((_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>
              *)(this + 0x18),*(_Rb_tree_node **)(this + 0x20));
  std::
  _Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>>
  ::_M_erase((_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseLocation,std::allocator<google::protobuf::TextFormat::ParseLocation>>>>>
              *)this,*(_Rb_tree_node **)(this + 8));
  return this;
}
