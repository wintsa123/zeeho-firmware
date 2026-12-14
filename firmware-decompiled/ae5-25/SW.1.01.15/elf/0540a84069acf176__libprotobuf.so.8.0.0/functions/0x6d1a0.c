// 功能：实现 FindAllExtensions：查询、读取或获取所需数据；调用 google::protobuf::DescriptorPool::FindAllExtensions、internal::Mutex::Lock、__aeabi_uidivmod、find、TryFindExtensionInFallbackDatabase，操作全局量 LAB_0006d2b2，根据条件分支处理，包含循环遍历。
// 名称：FindAllExtensions
// 地址：0x6d1a0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::FindAllExtensions(google::protobuf::Descriptor const*,
   std::vector<google::protobuf::FieldDescriptor const*,
   std::allocator<google::protobuf::FieldDescriptor const*> >*) const */

void __thiscall
google::protobuf::DescriptorPool::FindAllExtensions
          (DescriptorPool *this,Descriptor *param_1,vector *param_2)

{
  _Rb_tree_node_base *p_Var1;
  _Rb_tree_node_base *p_Var2;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  _Rb_tree_node_base *p_Var6;
  int iVar7;
  int iVar8;
  uint uVar9;
  Descriptor *pDVar10;
  Descriptor *pDVar11;
  int iVar12;
  Mutex *this_00;
  undefined4 uVar13;
  Descriptor *local_44;
  int local_40;
  Descriptor *local_3c;
  int iStack_38;
  void *local_34;
  void *local_30;
  undefined4 uStack_2c;

  this_00 = *(Mutex **)this;
  local_44 = param_1;
  if (this_00 != (Mutex *)0x0) {
    internal::Mutex::Lock(this_00);
  }
  pDVar10 = local_44;
  piVar4 = *(int **)(this + 4);
  if (piVar4 != (int *)0x0) {
    iVar7 = *(int *)(this + 0x10);
    uVar13 = *(undefined4 *)(iVar7 + 0x2c);
    __aeabi_uidivmod(local_44,uVar13);
    piVar5 = *(int **)(*(int *)(iVar7 + 0x28) + extraout_r1 * 4);
    if ((piVar5 != (int *)0x0) && (piVar5 = (int *)*piVar5, piVar5 != (int *)0x0)) {
      pDVar11 = (Descriptor *)piVar5[2];
      iVar8 = 0;
      do {
        if ((pDVar11 == pDVar10) && (pDVar10 == (Descriptor *)piVar5[1])) {
          iVar8 = iVar8 + 1;
        }
        else if (iVar8 != 0) goto LAB_0006d2b2;
        piVar5 = (int *)*piVar5;
        if (piVar5 == (int *)0x0) break;
        pDVar11 = (Descriptor *)piVar5[2];
        __aeabi_uidivmod(pDVar11,uVar13);
      } while (extraout_r1 == extraout_r1_00);
      if (iVar8 != 0) goto LAB_0006d2b2;
    }
    local_34 = (void *)0x0;
    local_30 = (void *)0x0;
    uStack_2c = 0;
    iVar7 = (**(code **)(*piVar4 + 0x14))(piVar4,*(undefined4 *)(pDVar10 + 4),&local_34);
    if (iVar7 != 0) {
      if (local_34 != local_30) {
        uVar9 = 0;
        do {
          iVar8 = *(int *)(this + 0x10);
          iVar12 = *(int *)((int)local_34 + uVar9 * 4);
          local_3c = local_44;
          iStack_38 = iVar12;
          iVar7 = std::
                  _Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>
                  ::find((_Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>
                          *)(iVar8 + 0xac),(pair_conflict *)&local_3c);
          if ((iVar7 == iVar8 + 0xb0) || (*(int *)(iVar7 + 0x18) == 0)) {
            TryFindExtensionInFallbackDatabase(this,local_44,iVar12);
          }
          uVar9 = uVar9 + 1;
        } while (uVar9 < (uint)((int)local_30 - (int)local_34 >> 2));
      }
      local_40 = *(int *)(this + 0x10) + 0x28;
      std::
      _Hashtable<google::protobuf::Descriptor_const*,google::protobuf::Descriptor_const*,std::allocator<google::protobuf::Descriptor_const*>,std::__detail::_Identity,std::equal_to<google::protobuf::Descriptor_const*>,google::protobuf::hash<google::protobuf::Descriptor_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
      ::
      _M_insert<google::protobuf::Descriptor_const*const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<google::protobuf::Descriptor_const*,true>>>>
                ((pair_conflict *)&local_3c,local_40,&local_44,&local_40,0,1);
    }
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
    }
  }
  iVar7 = *(int *)(this + 0x10);
  pDVar10 = local_44;
LAB_0006d2b2:
  p_Var6 = *(_Rb_tree_node_base **)(iVar7 + 0xb4);
  if (p_Var6 != (_Rb_tree_node_base *)0x0) {
    pDVar11 = *(Descriptor **)(p_Var6 + 0x10);
    p_Var2 = (_Rb_tree_node_base *)(iVar7 + 0xb0);
    while( true ) {
      if ((pDVar11 < pDVar10) || ((pDVar11 == pDVar10 && (*(int *)(p_Var6 + 0x14) < 0)))) {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var6 + 0xc);
      }
      else {
        p_Var1 = *(_Rb_tree_node_base **)(p_Var6 + 8);
        p_Var2 = p_Var6;
      }
      p_Var6 = p_Var1;
      if (p_Var6 == (_Rb_tree_node_base *)0x0) break;
      pDVar11 = *(Descriptor **)(p_Var6 + 0x10);
    }
    for (; ((_Rb_tree_node_base *)(iVar7 + 0xb0) != p_Var2 &&
           (*(Descriptor **)(p_Var2 + 0x10) == pDVar10));
        p_Var2 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var2)) {
      puVar3 = *(undefined4 **)(param_2 + 4);
      if (puVar3 == *(undefined4 **)(param_2 + 8)) {
        std::
        vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
        ::_M_realloc_insert<google::protobuf::FieldDescriptor_const*const&>
                  ((vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
                    *)param_2,puVar3,p_Var2 + 0x18);
      }
      else {
        *puVar3 = *(undefined4 *)(p_Var2 + 0x18);
        *(undefined4 **)(param_2 + 4) = puVar3 + 1;
      }
    }
  }
  if (*(DescriptorPool **)(this + 0xc) != (DescriptorPool *)0x0) {
    FindAllExtensions(*(DescriptorPool **)(this + 0xc),local_44,param_2);
  }
  if (this_00 != (Mutex *)0x0) {
    internal::Mutex::Unlock(this_00);
  }
  return;
}
