// 功能：实现 _M_get_insert_unique_pos：设置、写入或发送数据；调用 std::_Rb_tree_decrement，操作全局量 LAB_0009054c，根据条件分支处理，包含循环遍历。
// 名称：_M_get_insert_unique_pos
// 地址：0x90524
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
   >::_M_get_insert_unique_pos(google::protobuf::FieldDescriptor const* const&) */

FieldDescriptor **
std::
_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>
::_M_get_insert_unique_pos(FieldDescriptor **param_1)

{
  FieldDescriptor *pFVar1;
  int in_r1;
  uint *in_r2;
  FieldDescriptor *in_r3;
  FieldDescriptor *pFVar2;
  uint uVar3;
  uint uVar4;

  if (*(FieldDescriptor **)(in_r1 + 8) == (FieldDescriptor *)0x0) {
    pFVar2 = (FieldDescriptor *)(in_r1 + 4);
  }
  else {
    uVar4 = *in_r2;
    pFVar2 = *(FieldDescriptor **)(in_r1 + 8);
    while( true ) {
      uVar3 = *(uint *)(pFVar2 + 0x10);
      if (uVar4 < uVar3) {
        in_r3 = *(FieldDescriptor **)(pFVar2 + 8);
      }
      if (uVar3 <= uVar4) {
        in_r3 = *(FieldDescriptor **)(pFVar2 + 0xc);
      }
      if (in_r3 == (FieldDescriptor *)0x0) break;
      pFVar2 = in_r3;
    }
    pFVar1 = pFVar2;
    if (uVar3 <= uVar4) goto LAB_0009054c;
  }
  if (*(_Rb_tree_node_base **)(in_r1 + 0xc) == (_Rb_tree_node_base *)pFVar2) {
    param_1[1] = pFVar2;
    *param_1 = (FieldDescriptor *)0x0;
    return param_1;
  }
  pFVar1 = (FieldDescriptor *)std::_Rb_tree_decrement((_Rb_tree_node_base *)pFVar2);
  uVar4 = *in_r2;
  uVar3 = *(uint *)(pFVar1 + 0x10);
LAB_0009054c:
  if (uVar3 < uVar4) {
    param_1[1] = pFVar2;
    *param_1 = (FieldDescriptor *)0x0;
  }
  else {
    *param_1 = pFVar1;
    param_1[1] = (FieldDescriptor *)0x0;
  }
  return param_1;
}
