// 功能：实现 RollbackToLastCheckpoint：处理相关业务逻辑；调用 google::protobuf::DescriptorPool::Tables::RollbackToLastCheckpoint、__aeabi_uidivmod、FUN_0005ee34、operator_delete、_M_find_before_node，操作全局量 LAB_000656f6、LAB_000657b0，根据条件分支处理，包含循环遍历。
// 名称：RollbackToLastCheckpoint
// 地址：0x6565c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::Tables::RollbackToLastCheckpoint() */

void __thiscall google::protobuf::DescriptorPool::Tables::RollbackToLastCheckpoint(Tables *this)

{
  bool bVar1;
  _Rb_tree_node_base *p_Var2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node *p_Var4;
  Tables *pTVar5;
  int iVar6;
  _Rb_tree_node_base *p_Var7;
  void *pvVar8;
  byte *pbVar9;
  int extraout_r1;
  Tables *pTVar10;
  int extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  int extraout_r1_03;
  uint extraout_r1_04;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  _Rb_tree_node_base *p_Var15;
  int *piVar16;
  int iVar17;
  uint uVar18;
  _Rb_tree_node_base *p_Var19;
  int *piVar20;
  uint uVar21;
  _Rb_tree_node_base *p_Var22;
  int *piVar23;
  undefined4 uVar24;
  _Rb_tree_node_base *p_Var25;
  int *piVar26;
  int iVar27;
  _Rb_tree_node *p_Var28;

  iVar27 = *(int *)(this + 200);
  iVar11 = *(int *)(this + 0xd0);
  uVar21 = *(uint *)(iVar27 + -0xc);
  if (uVar21 < (uint)(*(int *)(this + 0xd4) - iVar11 >> 2)) {
    do {
      pbVar9 = *(byte **)(iVar11 + uVar21 * 4);
      uVar13 = (uint)*pbVar9;
      if (uVar13 == 0) {
        iVar17 = 0;
      }
      else {
        iVar17 = 0;
        do {
          iVar17 = iVar17 * 5 + uVar13;
          pbVar9 = pbVar9 + 1;
          uVar13 = (uint)*pbVar9;
        } while (uVar13 != 0);
      }
      uVar24 = *(undefined4 *)(this + 0x78);
      __aeabi_uidivmod(iVar17,uVar24);
      pTVar5 = (Tables *)FUN_0005ee34(this + 0x74,extraout_r1,iVar11 + uVar21 * 4,iVar17);
      if (pTVar5 != (Tables *)0x0) {
        iVar11 = *(int *)(this + 0x74);
        piVar26 = *(int **)pTVar5;
        pTVar10 = *(Tables **)(iVar11 + extraout_r1 * 4);
        if (pTVar5 == pTVar10) {
          iVar17 = *piVar26;
          if (iVar17 != 0) {
            __aeabi_uidivmod(*(undefined4 *)(iVar17 + 0x10),uVar24);
            if (extraout_r1 == extraout_r1_03) goto LAB_000656f6;
            *(Tables **)(iVar11 + extraout_r1_03 * 4) = pTVar5;
            pTVar10 = *(Tables **)(iVar11 + extraout_r1 * 4);
          }
          if (pTVar10 == this + 0x7c) {
            *(int *)(this + 0x7c) = iVar17;
          }
          *(undefined4 *)(iVar11 + extraout_r1 * 4) = 0;
          iVar17 = *piVar26;
        }
        else {
          iVar17 = *piVar26;
          if ((iVar17 != 0) &&
             (__aeabi_uidivmod(*(undefined4 *)(iVar17 + 0x10),uVar24), extraout_r1 != extraout_r1_00
             )) {
            *(Tables **)(iVar11 + extraout_r1_00 * 4) = pTVar5;
            iVar17 = *piVar26;
          }
        }
LAB_000656f6:
        *(int *)pTVar5 = iVar17;
        operator_delete(piVar26);
        *(int *)(this + 0x80) = *(int *)(this + 0x80) + -1;
      }
      iVar11 = *(int *)(this + 0xd0);
      uVar21 = uVar21 + 1;
    } while (uVar21 < (uint)(*(int *)(this + 0xd4) - iVar11 >> 2));
  }
  iVar11 = *(int *)(this + 0xdc);
  uVar21 = *(uint *)(iVar27 + -8);
  if (uVar21 < (uint)(*(int *)(this + 0xe0) - iVar11 >> 2)) {
    do {
      pbVar9 = *(byte **)(iVar11 + uVar21 * 4);
      uVar13 = (uint)*pbVar9;
      if (uVar13 == 0) {
        uVar18 = 0;
      }
      else {
        uVar18 = 0;
        do {
          uVar18 = uVar18 * 5 + uVar13;
          pbVar9 = pbVar9 + 1;
          uVar13 = (uint)*pbVar9;
        } while (uVar13 != 0);
      }
      uVar24 = *(undefined4 *)(this + 0x94);
      __aeabi_uidivmod(uVar18,uVar24);
      pTVar5 = (Tables *)
               std::
               _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
               ::_M_find_before_node
                         ((_Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                           *)(this + 0x90),extraout_r1_01,(char **)(iVar11 + uVar21 * 4),uVar18);
      if (pTVar5 != (Tables *)0x0) {
        iVar11 = *(int *)(this + 0x90);
        piVar26 = *(int **)pTVar5;
        pTVar10 = *(Tables **)(iVar11 + extraout_r1_01 * 4);
        if (pTVar5 == pTVar10) {
          iVar17 = *piVar26;
          if (iVar17 != 0) {
            __aeabi_uidivmod(*(undefined4 *)(iVar17 + 0xc),uVar24);
            if (extraout_r1_01 == extraout_r1_04) goto LAB_000657b0;
            *(Tables **)(iVar11 + extraout_r1_04 * 4) = pTVar5;
            pTVar10 = *(Tables **)(iVar11 + extraout_r1_01 * 4);
          }
          if (pTVar10 == this + 0x98) {
            *(int *)(this + 0x98) = iVar17;
          }
          *(undefined4 *)(iVar11 + extraout_r1_01 * 4) = 0;
          iVar17 = *piVar26;
        }
        else {
          iVar17 = *piVar26;
          if ((iVar17 != 0) &&
             (__aeabi_uidivmod(*(undefined4 *)(iVar17 + 0xc),uVar24),
             extraout_r1_01 != extraout_r1_02)) {
            *(Tables **)(iVar11 + extraout_r1_02 * 4) = pTVar5;
            iVar17 = *piVar26;
          }
        }
LAB_000657b0:
        *(int *)pTVar5 = iVar17;
        operator_delete(piVar26);
        *(int *)(this + 0x9c) = *(int *)(this + 0x9c) + -1;
      }
      iVar11 = *(int *)(this + 0xdc);
      uVar21 = uVar21 + 1;
    } while (uVar21 < (uint)(*(int *)(this + 0xe0) - iVar11 >> 2));
  }
  iVar11 = *(int *)(this + 0xe8);
  iVar17 = *(int *)(this + 0xec);
  uVar21 = *(uint *)(iVar27 + -4);
  if ((uint)(iVar17 - iVar11 >> 3) <= uVar21) {
LAB_000658c0:
    uVar21 = *(uint *)(iVar27 + -0xc);
    uVar13 = *(int *)(this + 0xd4) - *(int *)(this + 0xd0) >> 2;
    if (uVar13 < uVar21) {
      std::vector<char_const*,std::allocator<char_const*>>::_M_default_append
                ((vector<char_const*,std::allocator<char_const*>> *)(this + 0xd0),uVar21 - uVar13);
    }
    else if ((uVar21 < uVar13) &&
            (iVar11 = *(int *)(this + 0xd0) + uVar21 * 4, *(int *)(this + 0xd4) != iVar11)) {
      *(int *)(this + 0xd4) = iVar11;
    }
    uVar21 = *(uint *)(iVar27 + -8);
    uVar13 = *(int *)(this + 0xe0) - *(int *)(this + 0xdc) >> 2;
    if (uVar13 < uVar21) {
      std::vector<char_const*,std::allocator<char_const*>>::_M_default_append
                ((vector<char_const*,std::allocator<char_const*>> *)(this + 0xdc),uVar21 - uVar13);
    }
    else if ((uVar21 < uVar13) &&
            (iVar11 = *(int *)(this + 0xdc) + uVar21 * 4, *(int *)(this + 0xe0) != iVar11)) {
      *(int *)(this + 0xe0) = iVar11;
    }
    uVar21 = *(uint *)(iVar27 + -4);
    uVar13 = *(int *)(this + 0xec) - *(int *)(this + 0xe8) >> 3;
    if (uVar13 < uVar21) {
      std::
      vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>
      ::_M_default_append((vector<std::pair<google::protobuf::Descriptor_const*,int>,std::allocator<std::pair<google::protobuf::Descriptor_const*,int>>>
                           *)(this + 0xe8),uVar21 - uVar13);
    }
    else if ((uVar21 < uVar13) &&
            (iVar11 = *(int *)(this + 0xe8) + uVar21 * 8, *(int *)(this + 0xec) != iVar11)) {
      *(int *)(this + 0xec) = iVar11;
    }
    STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<std::__cxx11::string**,std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>>>
              (*(int *)(this + 0x44) + *(int *)(iVar27 + -0x1c) * 4,*(undefined4 *)(this + 0x48));
    piVar23 = *(int **)(this + 0x54);
    piVar26 = (int *)(*(int *)(this + 0x50) + *(int *)(iVar27 + -0x18) * 4);
    while (piVar23 != piVar26) {
      piVar20 = piVar26 + 1;
      piVar16 = (int *)*piVar26;
      piVar26 = piVar20;
      if (piVar16 != (int *)0x0) {
        (**(code **)(*piVar16 + 4))(piVar16);
      }
    }
    STLDeleteContainerPointers<__gnu_cxx::__normal_iterator<google::protobuf::FileDescriptorTables**,std::vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>>>
              (*(int *)(this + 0x5c) + *(int *)(iVar27 + -0x14) * 4,*(undefined4 *)(this + 0x60));
    iVar11 = *(int *)(this + 0x68);
    uVar21 = *(uint *)(iVar27 + -0x10);
    if (uVar21 < (uint)(*(int *)(this + 0x6c) - iVar11 >> 2)) {
      do {
        iVar17 = uVar21 * 4;
        uVar21 = uVar21 + 1;
        operator_delete(*(void **)(iVar11 + iVar17));
        iVar11 = *(int *)(this + 0x68);
      } while (uVar21 < (uint)(*(int *)(this + 0x6c) - iVar11 >> 2));
    }
    uVar21 = *(uint *)(iVar27 + -0x1c);
    uVar13 = *(int *)(this + 0x48) - *(int *)(this + 0x44) >> 2;
    if (uVar13 < uVar21) {
      std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>::_M_default_append
                ((vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>> *)
                 (this + 0x44),uVar21 - uVar13);
    }
    else if (uVar21 < uVar13) {
      iVar11 = *(int *)(this + 0x44) + uVar21 * 4;
      if (*(int *)(this + 0x48) != iVar11) {
        *(int *)(this + 0x48) = iVar11;
      }
    }
    uVar21 = *(uint *)(iVar27 + -0x18);
    uVar13 = *(int *)(this + 0x54) - *(int *)(this + 0x50) >> 2;
    if (uVar13 < uVar21) {
      std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::
      _M_default_append((vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>
                         *)(this + 0x50),uVar21 - uVar13);
    }
    else if (uVar21 < uVar13) {
      iVar11 = *(int *)(this + 0x50) + uVar21 * 4;
      if (*(int *)(this + 0x54) != iVar11) {
        *(int *)(this + 0x54) = iVar11;
      }
    }
    uVar21 = *(uint *)(iVar27 + -0x14);
    uVar13 = *(int *)(this + 0x60) - *(int *)(this + 0x5c) >> 2;
    if (uVar13 < uVar21) {
      std::
      vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>
      ::_M_default_append((vector<google::protobuf::FileDescriptorTables*,std::allocator<google::protobuf::FileDescriptorTables*>>
                           *)(this + 0x5c),uVar21 - uVar13);
    }
    else if (uVar21 < uVar13) {
      iVar11 = *(int *)(this + 0x5c) + uVar21 * 4;
      if (*(int *)(this + 0x60) != iVar11) {
        *(int *)(this + 0x60) = iVar11;
      }
    }
    uVar21 = *(uint *)(iVar27 + -0x10);
    uVar13 = *(int *)(this + 0x6c) - *(int *)(this + 0x68) >> 2;
    if (uVar13 < uVar21) {
      std::vector<void*,std::allocator<void*>>::_M_default_append
                ((vector<void*,std::allocator<void*>> *)(this + 0x68),uVar21 - uVar13);
    }
    else if (uVar21 < uVar13) {
      iVar11 = *(int *)(this + 0x68) + uVar21 * 4;
      if (*(int *)(this + 0x6c) != iVar11) {
        *(int *)(this + 0x6c) = iVar11;
      }
    }
    *(int *)(this + 200) = *(int *)(this + 200) + -0x1c;
    return;
  }
  p_Var25 = (_Rb_tree_node_base *)(this + 0xb0);
LAB_00065802:
  p_Var28 = *(_Rb_tree_node **)(this + 0xb4);
  iVar6 = iVar11 + uVar21 * 8;
  p_Var22 = p_Var25;
  if (p_Var28 == (_Rb_tree_node *)0x0) {
    bVar1 = true;
  }
  else {
    uVar13 = *(uint *)(iVar11 + uVar21 * 8);
    p_Var4 = p_Var28;
    do {
      while( true ) {
        p_Var19 = (_Rb_tree_node_base *)p_Var4;
        uVar18 = *(uint *)(p_Var19 + 0x10);
        if (uVar18 < uVar13) break;
        if (uVar18 == uVar13) {
          iVar14 = *(int *)(p_Var19 + 0x14);
          iVar12 = *(int *)(iVar6 + 4);
          if (iVar14 < iVar12) break;
LAB_00065830:
          if (iVar14 <= iVar12) {
            p_Var15 = p_Var19 + 0xc;
            p_Var2 = *(_Rb_tree_node_base **)(p_Var19 + 8);
            p_Var3 = *(_Rb_tree_node_base **)p_Var15;
            if (*(_Rb_tree_node_base **)(p_Var19 + 8) != (_Rb_tree_node_base *)0x0)
            goto LAB_0006583e;
            goto LAB_0006585a;
          }
        }
        else if (uVar18 <= uVar13) {
          iVar14 = *(int *)(p_Var19 + 0x14);
          iVar12 = *(int *)(iVar6 + 4);
          goto LAB_00065830;
        }
        p_Var4 = (_Rb_tree_node *)*(_Rb_tree_node_base **)(p_Var19 + 8);
        p_Var22 = p_Var19;
        if (*(_Rb_tree_node_base **)(p_Var19 + 8) == (_Rb_tree_node_base *)0x0) goto LAB_000659f6;
      }
      p_Var4 = (_Rb_tree_node *)*(_Rb_tree_node_base **)(p_Var19 + 0xc);
    } while (*(_Rb_tree_node_base **)(p_Var19 + 0xc) != (_Rb_tree_node_base *)0x0);
LAB_000659f6:
    bVar1 = p_Var22 == p_Var25;
  }
  if (*(_Rb_tree_node_base **)(this + 0xb8) != p_Var22) {
    bVar1 = false;
  }
  if (bVar1) goto LAB_00065a14;
  goto LAB_000658b0;
  while (p_Var2 = *(_Rb_tree_node_base **)(p_Var7 + 0xc),
        *(_Rb_tree_node_base **)(p_Var7 + 0xc) != (_Rb_tree_node_base *)0x0) {
LAB_0006583e:
    p_Var7 = p_Var2;
    if ((uVar13 <= *(uint *)(p_Var7 + 0x10)) &&
       ((uVar13 != *(uint *)(p_Var7 + 0x10) || (iVar12 <= *(int *)(p_Var7 + 0x14))))) {
      p_Var2 = *(_Rb_tree_node_base **)(p_Var7 + 8);
      p_Var19 = p_Var7;
      if (*(_Rb_tree_node_base **)(p_Var7 + 8) == (_Rb_tree_node_base *)0x0) break;
      goto LAB_0006583e;
    }
  }
LAB_0006585a:
  while (p_Var15 = p_Var3, p_Var15 != (_Rb_tree_node_base *)0x0) {
    while ((*(uint *)(p_Var15 + 0x10) <= uVar13 &&
           ((uVar13 != *(uint *)(p_Var15 + 0x10) || (*(int *)(p_Var15 + 0x14) <= iVar12))))) {
      p_Var15 = *(_Rb_tree_node_base **)(p_Var15 + 0xc);
      if (p_Var15 == (_Rb_tree_node_base *)0x0) goto LAB_00065874;
    }
    p_Var22 = p_Var15;
    p_Var3 = *(_Rb_tree_node_base **)(p_Var15 + 8);
  }
LAB_00065874:
  if (*(_Rb_tree_node_base **)(this + 0xb8) != p_Var19 || p_Var22 != p_Var25) {
    if (p_Var19 != p_Var22) {
      do {
        p_Var15 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var19);
        pvVar8 = (void *)std::_Rb_tree_rebalance_for_erase(p_Var19,p_Var25);
        operator_delete(pvVar8);
        *(int *)(this + 0xc0) = *(int *)(this + 0xc0) + -1;
        p_Var19 = p_Var15;
      } while (p_Var15 != p_Var22);
      iVar11 = *(int *)(this + 0xe8);
      iVar17 = *(int *)(this + 0xec);
    }
LAB_000658b0:
    uVar21 = uVar21 + 1;
    if ((uint)(iVar17 - iVar11 >> 3) <= uVar21) goto LAB_000658c0;
    goto LAB_00065802;
  }
LAB_00065a14:
  std::
  _Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>
  ::_M_erase((_Rb_tree<std::pair<google::protobuf::Descriptor_const*,int>,std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>,std::_Select1st<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>,std::less<std::pair<google::protobuf::Descriptor_const*,int>>,std::allocator<std::pair<std::pair<google::protobuf::Descriptor_const*,int>const,google::protobuf::FieldDescriptor_const*>>>
              *)(this + 0xac),p_Var28);
  iVar11 = *(int *)(this + 0xe8);
  iVar17 = *(int *)(this + 0xec);
  uVar21 = uVar21 + 1;
  *(undefined4 *)(this + 0xb4) = 0;
  *(_Rb_tree_node_base **)(this + 0xb8) = p_Var25;
  *(_Rb_tree_node_base **)(this + 0xbc) = p_Var25;
  *(undefined4 *)(this + 0xc0) = 0;
  if ((uint)(iVar17 - iVar11 >> 3) <= uVar21) goto LAB_000658c0;
  goto LAB_00065802;
}
