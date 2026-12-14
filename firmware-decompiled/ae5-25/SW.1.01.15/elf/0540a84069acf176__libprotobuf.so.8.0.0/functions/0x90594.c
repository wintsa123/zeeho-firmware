// 功能：实现 _M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<google::protobuf::FieldDescri…：处理相关业务逻辑；调用 std::tuple<> >、std::tuple<google::protobuf::FieldDescriptor_const*const&>,std::tuple<>>、operator_new、_M_get_insert_unique_pos、operator_delete，操…
// 名称：_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<google::protobuf::FieldDescriptor_const*const&>,std::tuple<>>
// 地址：0x90594
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<google::protobuf::FieldDescriptor const* const,
   std::vector<google::protobuf::TextFormat::ParseInfoTree*,
   std::allocator<google::protobuf::TextFormat::ParseInfoTree*> > > >
   std::_Rb_tree<google::protobuf::FieldDescriptor const*,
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
   >::_M_emplace_hint_unique<std::piecewise_construct_t const&,
   std::tuple<google::protobuf::FieldDescriptor const* const&>, std::tuple<>
   >(std::_Rb_tree_const_iterator<std::pair<google::protobuf::FieldDescriptor const* const,
   std::vector<google::protobuf::TextFormat::ParseInfoTree*,
   std::allocator<google::protobuf::TextFormat::ParseInfoTree*> > > >, std::piecewise_construct_t
   const&, std::tuple<google::protobuf::FieldDescriptor const* const&>&&, std::tuple<>&&) */

_Rb_tree_node_base *
std::
_Rb_tree<google::protobuf::FieldDescriptor_const*,std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>,std::_Select1st<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>,std::less<google::protobuf::FieldDescriptor_const*>,std::allocator<std::pair<google::protobuf::FieldDescriptor_const*const,std::vector<google::protobuf::TextFormat::ParseInfoTree*,std::allocator<google::protobuf::TextFormat::ParseInfoTree*>>>>>
::
_M_emplace_hint_unique<std::piecewise_construct_t_const&,std::tuple<google::protobuf::FieldDescriptor_const*const&>,std::tuple<>>
          (int param_1,_Rb_tree_node_base *param_2,undefined4 param_3,undefined4 *param_4)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  _Rb_tree_node_base *local_30;
  _Rb_tree_node_base *p_Stack_2c;

  p_Var1 = operator_new(0x20);
  p_Var3 = (_Rb_tree_node_base *)(param_1 + 4);
  p_Var2 = (_Rb_tree_node_base *)0x0;
  uVar4 = *(uint *)*param_4;
  *(undefined4 *)(p_Var1 + 0x14) = 0;
  *(undefined4 *)(p_Var1 + 0x18) = 0;
  *(uint *)(p_Var1 + 0x10) = uVar4;
  *(undefined4 *)(p_Var1 + 0x1c) = 0;
  if (p_Var3 == param_2) {
    if ((*(int *)(param_1 + 0x14) == 0) ||
       (p_Var2 = *(_Rb_tree_node_base **)(param_1 + 0x10), uVar4 <= *(uint *)(p_Var2 + 0x10))) {
LAB_0009062e:
      _M_get_insert_unique_pos((FieldDescriptor **)&local_30);
      p_Var2 = local_30;
      param_2 = p_Stack_2c;
      if (p_Stack_2c == (_Rb_tree_node_base *)0x0) {
        param_2 = local_30;
        if (*(void **)(p_Var1 + 0x14) != (void *)0x0) {
          operator_delete(*(void **)(p_Var1 + 0x14));
        }
LAB_00090614:
        operator_delete(p_Var1);
        return param_2;
      }
      goto LAB_00090640;
    }
LAB_0009066c:
    bVar6 = p_Var3 == p_Var2;
joined_r0x0009067a:
    bVar7 = true;
    if (bVar6) goto LAB_00090652;
    uVar4 = *(uint *)(p_Var1 + 0x10);
    uVar5 = *(uint *)(p_Var2 + 0x10);
    param_2 = p_Var2;
  }
  else {
    uVar5 = *(uint *)(param_2 + 0x10);
    if (uVar4 < uVar5) {
      if (*(_Rb_tree_node_base **)(param_1 + 0xc) != param_2) {
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(param_2);
        if (uVar4 <= *(uint *)(p_Var2 + 0x10)) goto LAB_0009062e;
        if (*(int *)(p_Var2 + 0xc) == 0) goto LAB_0009066c;
      }
      p_Var2 = param_2;
LAB_00090640:
      bVar6 = p_Var3 == param_2 || p_Var2 != (_Rb_tree_node_base *)0x0;
      p_Var2 = param_2;
      goto joined_r0x0009067a;
    }
    if (uVar4 == uVar5) goto LAB_00090614;
    if (*(_Rb_tree_node_base **)(param_1 + 0x10) == param_2) goto LAB_00090640;
    p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(param_2);
    if (*(uint *)(p_Var2 + 0x10) <= uVar4) goto LAB_0009062e;
    if (*(int *)(param_2 + 0xc) != 0) {
      bVar7 = true;
      goto LAB_00090652;
    }
  }
  p_Var2 = param_2;
  bVar7 = uVar4 < uVar5;
LAB_00090652:
  std::_Rb_tree_insert_and_rebalance(bVar7,p_Var1,p_Var2,p_Var3);
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return p_Var1;
}
