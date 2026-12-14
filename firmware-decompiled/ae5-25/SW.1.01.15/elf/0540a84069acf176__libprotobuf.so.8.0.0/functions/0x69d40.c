// 功能：实现 BuildFile：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::BuildFile、std::__cxx11::string::_M_assign、find、FileDescriptorProto::FileDescriptorProto、FileDescriptor::CopyTo，使用字符串 "File recursively imports itself:"，并访问全局量 LAB_00069f64，根据条件分支处理。
// 名称：BuildFile
// 地址：0x69d40
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::BuildFile(google::protobuf::FileDescriptorProto const&) */

FileDescriptor * __thiscall
google::protobuf::DescriptorBuilder::BuildFile(DescriptorBuilder *this,FileDescriptorProto *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  SourceCodeInfo *pSVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  LogMessage *pLVar9;
  SourceCodeInfo *pSVar10;
  _Rb_tree_node *p_Var11;
  FileOptions *pFVar12;
  size_t __n;
  int *piVar13;
  code *pcVar14;
  undefined4 *puVar15;
  DescriptorPool *this_00;
  int iVar16;
  uint uVar17;
  undefined4 *puVar18;
  FileDescriptor *pFVar19;
  Tables *pTVar20;
  undefined4 *puVar21;
  Message *this_01;
  uint *puVar22;
  SourceCodeInfo *local_138;
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  *local_12c;
  int local_128;
  LogFinisher aLStack_104 [4];
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  a_Stack_100 [4];
  undefined4 local_fc;
  _Rb_tree_node *local_f8;
  undefined4 *local_f4;
  undefined4 *local_f0;
  undefined4 local_ec;
  SourceCodeInfo *local_e8;
  size_t local_e4;
  uint local_e0 [4];
  undefined4 *local_d0;
  size_t local_cc;
  undefined4 local_c8 [6];
  SourceCodeInfo *local_b0;
  int *local_ac;
  uint local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;

  std::__cxx11::string::_M_assign((string *)(this + 0x1c));
  local_b0 = *(SourceCodeInfo **)(this + 0x1c);
  iVar2 = std::
          _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
          ::find((char **)(*(int *)(this + 4) + 0x90));
  if ((iVar2 != 0) && (pFVar19 = *(FileDescriptor **)(iVar2 + 8), pFVar19 != (FileDescriptor *)0x0))
  {
    FileDescriptorProto::FileDescriptorProto((FileDescriptorProto *)&local_b0);
    FileDescriptor::CopyTo(pFVar19,(FileDescriptorProto *)&local_b0);
    MessageLite::SerializeAsString_abi_cxx11_();
    MessageLite::SerializeAsString_abi_cxx11_();
    puVar18 = local_d0;
    if (local_e4 == local_cc) {
      bVar1 = true;
      if (local_e4 != 0) {
        iVar2 = memcmp(local_e8,local_d0,local_e4);
        bVar1 = iVar2 == 0;
      }
    }
    else {
      bVar1 = false;
    }
    if (puVar18 != local_c8) {
      operator_delete(puVar18);
    }
    if (local_e8 != (SourceCodeInfo *)local_e0) {
      operator_delete(local_e8);
    }
    if (bVar1) {
      FileDescriptorProto::~FileDescriptorProto((FileDescriptorProto *)&local_b0);
      return pFVar19;
    }
    FileDescriptorProto::~FileDescriptorProto((FileDescriptorProto *)&local_b0);
  }
  pTVar20 = *(Tables **)(this + 4);
  puVar18 = *(undefined4 **)pTVar20;
  puVar21 = *(undefined4 **)(pTVar20 + 4);
  iVar2 = (int)puVar21 - (int)puVar18;
  if (puVar18 != puVar21) {
    puVar15 = *(undefined4 **)(param_1 + 8);
    uVar17 = 0;
    __n = puVar15[1];
    do {
      if ((puVar18[1] == __n) &&
         ((__n == 0 || (iVar3 = memcmp((void *)*puVar18,(void *)*puVar15,__n), iVar3 == 0)))) {
        local_b0 = (SourceCodeInfo *)&local_a8;
        std::__cxx11::string::_M_construct<char_const*>
                  ((FileDescriptorProto *)&local_b0,"File recursively imports itself: ","",0);
        iVar2 = **(int **)(this + 4);
        if (uVar17 < (uint)(((*(int **)(this + 4))[1] - iVar2 >> 3) * -0x55555555)) {
          do {
            std::__cxx11::string::_M_append((char *)&local_b0,*(uint *)(iVar2 + uVar17 * 0x18));
            if (0x3fffffffU - (int)local_ac < 4) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            std::__cxx11::string::_M_append((char *)&local_b0,0xa0fd8);
            uVar17 = uVar17 + 1;
            iVar2 = **(int **)(this + 4);
          } while (uVar17 < (uint)(((*(int **)(this + 4))[1] - iVar2 >> 3) * -0x55555555));
        }
        std::__cxx11::string::_M_append((char *)&local_b0,**(uint **)(param_1 + 8));
        AddError(this,*(undefined4 *)(param_1 + 8),param_1,9,(FileDescriptorProto *)&local_b0);
        if (local_b0 == (SourceCodeInfo *)&local_a8) {
          return (FileDescriptor *)0x0;
        }
        operator_delete(local_b0);
        return (FileDescriptor *)0x0;
      }
      uVar17 = uVar17 + 1;
      puVar18 = puVar18 + 6;
    } while (uVar17 != (iVar2 >> 3) * -0x55555555);
  }
  if (*(int *)(*(int *)this + 4) != 0) {
    piVar13 = *(int **)(param_1 + 8);
    if (*(undefined4 **)(pTVar20 + 8) == puVar21) {
      std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
      _M_realloc_insert<std::__cxx11::string_const&>
                ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)pTVar20,
                 puVar21);
    }
    else {
      *puVar21 = puVar21 + 2;
      iVar2 = *piVar13;
      std::__cxx11::string::_M_construct<char*>(puVar21,iVar2,piVar13[1] + iVar2,0);
      *(int *)(pTVar20 + 4) = *(int *)(pTVar20 + 4) + 0x18;
    }
    if (0 < *(int *)(param_1 + 0x14)) {
      iVar2 = 0;
      do {
        while( true ) {
          iVar7 = iVar2 * 4;
          local_b0 = (SourceCodeInfo *)**(undefined4 **)(*(int *)(param_1 + 0x10) + iVar2 * 4);
          iVar3 = std::
                  _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
                  ::find((char **)(*(int *)(this + 4) + 0x90));
          if ((iVar3 != 0) && (*(int *)(iVar3 + 8) != 0)) break;
          this_00 = *(DescriptorPool **)this;
          if (*(DescriptorPool **)(this_00 + 0xc) != (DescriptorPool *)0x0) {
            iVar3 = DescriptorPool::FindFileByName
                              (*(DescriptorPool **)(this_00 + 0xc),
                               *(string **)(*(int *)(param_1 + 0x10) + iVar7));
            if (iVar3 != 0) break;
            this_00 = *(DescriptorPool **)this;
          }
          iVar2 = iVar2 + 1;
          DescriptorPool::TryFindFileInFallbackDatabase
                    (this_00,*(string **)(*(int *)(param_1 + 0x10) + iVar7));
          if (*(int *)(param_1 + 0x14) <= iVar2) goto LAB_00069f64;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x14));
    }
LAB_00069f64:
    pTVar20 = *(Tables **)(this + 4);
    iVar2 = *(int *)(pTVar20 + 4);
    pvVar4 = *(void **)(iVar2 + -0x18);
    *(int *)(pTVar20 + 4) = iVar2 + -0x18;
    if (pvVar4 != (void *)(iVar2 + -0x10)) {
      operator_delete(pvVar4);
      pTVar20 = *(Tables **)(this + 4);
    }
  }
  DescriptorPool::Tables::AddCheckpoint(pTVar20);
  pFVar19 = (FileDescriptor *)DescriptorPool::Tables::AllocateBytes(*(Tables **)(this + 4),0x50);
  iVar2 = *(int *)(param_1 + 0x84);
  *(FileDescriptor **)(this + 0x34) = pFVar19;
  if (iVar2 << 0x15 < 0) {
    iVar2 = *(int *)(this + 4);
    pSVar5 = operator_new(0x20);
    SourceCodeInfo::SourceCodeInfo(pSVar5);
    local_b0 = pSVar5;
    std::vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>>::
    emplace_back<google::protobuf::Message*>
              ((vector<google::protobuf::Message*,std::allocator<google::protobuf::Message*>> *)
               (iVar2 + 0x50),(Message **)&local_b0);
    pSVar10 = *(SourceCodeInfo **)(param_1 + 0x7c);
    if (pSVar10 == (SourceCodeInfo *)0x0) {
      pSVar10 = *(SourceCodeInfo **)(FileDescriptorProto::default_instance_ + 0x7c);
    }
    SourceCodeInfo::CopyFrom(pSVar5,pSVar10);
    *(SourceCodeInfo **)(pFVar19 + 0x4c) = pSVar5;
  }
  else {
    uVar6 = SourceCodeInfo::default_instance();
    *(undefined4 *)(pFVar19 + 0x4c) = uVar6;
  }
  uVar6 = DescriptorPool::Tables::AllocateFileTables(*(Tables **)(this + 4));
  iVar2 = *(int *)(param_1 + 0x84);
  *(undefined4 *)(this + 0x38) = uVar6;
  *(undefined4 *)(*(int *)(this + 0x34) + 0x48) = uVar6;
  if (-1 < iVar2 << 0x1f) {
    local_d0 = local_c8;
    std::__cxx11::string::_M_construct<char_const*>(&local_d0,"","",0);
    local_b0 = (SourceCodeInfo *)&local_a8;
    std::__cxx11::string::_M_construct<char_const*>
              ((FileDescriptorProto *)&local_b0,"Missing field: FileDescriptorProto.name.","",0);
    AddError(this,&local_d0,param_1,9,(FileDescriptorProto *)&local_b0);
    if (local_b0 != (SourceCodeInfo *)&local_a8) {
      operator_delete(local_b0);
    }
    if (local_d0 != local_c8) {
      operator_delete(local_d0);
    }
  }
  uVar6 = DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),*(string **)(param_1 + 8));
  iVar2 = *(int *)(param_1 + 0x84);
  *(undefined4 *)pFVar19 = uVar6;
  if (iVar2 << 0x1e < 0) {
    uVar6 = DescriptorPool::Tables::AllocateString
                      (*(Tables **)(this + 4),*(string **)(param_1 + 0xc));
    *(undefined4 *)(pFVar19 + 4) = uVar6;
  }
  else {
    pTVar20 = *(Tables **)(this + 4);
    local_b0 = (SourceCodeInfo *)&local_a8;
    std::__cxx11::string::_M_construct<char_const*>((FileDescriptorProto *)&local_b0,"","",0);
    uVar6 = DescriptorPool::Tables::AllocateString(pTVar20,(string *)&local_b0);
    *(undefined4 *)(pFVar19 + 4) = uVar6;
    if (local_b0 != (SourceCodeInfo *)&local_a8) {
      operator_delete(local_b0);
    }
  }
  pTVar20 = *(Tables **)(this + 4);
  *(undefined4 *)(pFVar19 + 8) = *(undefined4 *)this;
  iVar2 = DescriptorPool::Tables::AddFile(pTVar20,pFVar19);
  if (iVar2 == 0) {
    uVar6 = *(undefined4 *)(param_1 + 8);
    local_b0 = (SourceCodeInfo *)&local_a8;
    std::__cxx11::string::_M_construct<char_const*>
              ((FileDescriptorProto *)&local_b0,"A file with this name is already in the pool.","",0
              );
    AddError(this,uVar6,param_1,9,(FileDescriptorProto *)&local_b0);
    if (local_b0 != (SourceCodeInfo *)&local_a8) {
      operator_delete(local_b0);
    }
    DescriptorPool::Tables::RollbackToLastCheckpoint(*(Tables **)(this + 4));
    return (FileDescriptor *)0x0;
  }
  if (*(int *)(*(string **)(pFVar19 + 4) + 4) != 0) {
    AddPackage(this,*(string **)(pFVar19 + 4),(Message *)param_1,pFVar19);
  }
  local_f4 = &local_fc;
  local_ec = 0;
  *(undefined4 *)(pFVar19 + 0xc) = *(undefined4 *)(param_1 + 0x14);
  local_fc = 0;
  local_f8 = (_Rb_tree_node *)0x0;
  local_f0 = local_f4;
  uVar6 = DescriptorPool::Tables::AllocateBytes
                    (*(Tables **)(this + 4),*(int *)(param_1 + 0x14) << 2);
  iVar2 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(pFVar19 + 0x10) = uVar6;
  if (0 < iVar2) {
    iVar2 = 0;
    do {
      iVar3 = iVar2 * 4;
      std::
      _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
      ::_M_insert_unique<std::__cxx11::string_const&>((string *)&local_b0);
      if ((char)local_ac == '\0') {
        uVar6 = *(undefined4 *)(param_1 + 8);
        std::operator+((char *)&local_d0,(string *)"Import \"");
        if (0x3fffffff - local_cc < 0x13) {
                    /* WARNING: Subroutine does not return */
          std::__throw_length_error("basic_string::append");
        }
        puVar18 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_d0,0xa1048);
        puVar22 = puVar18 + 2;
        if ((uint *)*puVar18 == puVar22) {
          local_a8 = *puVar22;
          uStack_a4 = puVar18[3];
          uStack_a0 = puVar18[4];
          uStack_9c = puVar18[5];
          local_b0 = (SourceCodeInfo *)&local_a8;
        }
        else {
          local_a8 = puVar18[2];
          local_b0 = (SourceCodeInfo *)*puVar18;
        }
        local_ac = (int *)puVar18[1];
        puVar18[1] = 0;
        *(undefined1 *)(puVar18 + 2) = 0;
        *puVar18 = puVar22;
        AddError(this,uVar6,param_1,9,(FileDescriptorProto *)&local_b0);
        if (local_b0 != (SourceCodeInfo *)&local_a8) {
          operator_delete(local_b0);
        }
        if (local_d0 != local_c8) {
          operator_delete(local_d0);
        }
      }
      local_b0 = (SourceCodeInfo *)**(undefined4 **)(*(int *)(param_1 + 0x10) + iVar3);
      iVar7 = std::
              _Hashtable<char_const*,std::pair<char_const*const,google::protobuf::FileDescriptor_const*>,std::allocator<std::pair<char_const*const,google::protobuf::FileDescriptor_const*>>,std::__detail::_Select1st,google::protobuf::streq,google::protobuf::hash<char_const*>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
              ::find((char **)(*(int *)(this + 4) + 0x90));
      if ((iVar7 == 0) || (iVar7 = *(int *)(iVar7 + 8), iVar7 == 0)) {
        iVar7 = *(int *)this;
        if (*(DescriptorPool **)(iVar7 + 0xc) != (DescriptorPool *)0x0) {
          iVar7 = DescriptorPool::FindFileByName
                            (*(DescriptorPool **)(iVar7 + 0xc),
                             *(string **)(*(int *)(param_1 + 0x10) + iVar3));
          if (iVar7 != 0) goto LAB_0006a0c6;
          iVar7 = *(int *)this;
        }
        uVar17 = (uint)*(byte *)(iVar7 + 0x15);
        if (uVar17 == 0) {
          local_e0[0] = CONCAT31(local_e0[0]._1_3_,*(byte *)(iVar7 + 0x15));
          local_e8 = (SourceCodeInfo *)local_e0;
          local_e4 = uVar17;
          if (*(int *)(iVar7 + 4) == 0) {
            std::operator+((char *)&local_d0,(string *)"Import \"");
            if (0x3fffffff - local_cc < 0x16) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            puVar18 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_d0,0xa105c);
            uVar17 = local_e0[0];
            pSVar5 = local_e8;
            local_b0 = (SourceCodeInfo *)&local_a8;
            pSVar10 = (SourceCodeInfo *)(puVar18 + 2);
            if ((SourceCodeInfo *)*puVar18 == pSVar10) {
              local_a8 = *(uint *)pSVar10;
              uStack_a4 = puVar18[3];
              uStack_a0 = puVar18[4];
              uStack_9c = puVar18[5];
            }
            else {
              local_a8 = puVar18[2];
              local_b0 = (SourceCodeInfo *)*puVar18;
            }
            local_138 = (SourceCodeInfo *)&local_a8;
            local_ac = (int *)puVar18[1];
            *(undefined1 *)(puVar18 + 2) = 0;
            *puVar18 = pSVar10;
            puVar18[1] = 0;
            if (local_b0 != local_138) {
              local_e4 = (size_t)local_ac;
              if (local_e8 == (SourceCodeInfo *)local_e0) {
                local_e8 = local_b0;
              }
              else {
                local_e8 = local_b0;
                local_e0[0] = local_a8;
                if (pSVar5 != (SourceCodeInfo *)0x0) goto LAB_0006a23a;
              }
              goto LAB_0006a5a8;
            }
LAB_0006a634:
            local_138 = (SourceCodeInfo *)&local_a8;
            piVar13 = local_ac;
            if (local_ac != (int *)0x0) {
              if (local_ac == (int *)0x1) {
                *local_e8 = local_a8._0_1_;
              }
              else {
                memcpy(local_e8,local_138,(size_t)local_ac);
                piVar13 = local_ac;
              }
            }
            local_e8[(int)piVar13] = (SourceCodeInfo)0x0;
            local_e4 = (size_t)piVar13;
          }
          else {
            std::operator+((char *)&local_d0,(string *)"Import \"");
            if (0x3fffffff - local_cc < 0x1e) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("basic_string::append");
            }
            puVar18 = (undefined4 *)std::__cxx11::string::_M_append((char *)&local_d0,0xa1074);
            uVar17 = local_e0[0];
            pSVar5 = local_e8;
            pSVar10 = (SourceCodeInfo *)(puVar18 + 2);
            if ((SourceCodeInfo *)*puVar18 == pSVar10) {
              local_a8 = *(uint *)pSVar10;
              uStack_a4 = puVar18[3];
              uStack_a0 = puVar18[4];
              uStack_9c = puVar18[5];
              local_b0 = (SourceCodeInfo *)&local_a8;
            }
            else {
              local_a8 = puVar18[2];
              local_b0 = (SourceCodeInfo *)*puVar18;
            }
            local_ac = (int *)puVar18[1];
            *(undefined1 *)(puVar18 + 2) = 0;
            *puVar18 = pSVar10;
            puVar18[1] = 0;
            if (local_b0 == (SourceCodeInfo *)&local_a8) goto LAB_0006a634;
            local_e4 = (size_t)local_ac;
            if (local_e8 == (SourceCodeInfo *)local_e0) {
              local_e8 = local_b0;
LAB_0006a5a8:
              local_138 = (SourceCodeInfo *)&local_a8;
              local_b0 = local_138;
              local_e0[0] = local_a8;
            }
            else {
              local_e8 = local_b0;
              local_e0[0] = local_a8;
              if (pSVar5 == (SourceCodeInfo *)0x0) goto LAB_0006a5a8;
LAB_0006a23a:
              local_b0 = pSVar5;
              local_a8 = uVar17;
            }
          }
          local_138 = (SourceCodeInfo *)&local_a8;
          local_ac = (int *)0x0;
          *local_b0 = (SourceCodeInfo)0x0;
          if (local_b0 != local_138) {
            operator_delete(local_b0);
          }
          if (local_d0 != local_c8) {
            operator_delete(local_d0);
          }
          AddError(this,*(undefined4 *)(param_1 + 8),param_1,9,&local_e8);
          if (local_e8 != (SourceCodeInfo *)local_e0) {
            operator_delete(local_e8);
          }
          iVar7 = 0;
        }
        else {
          iVar7 = NewPlaceholderFile(this,*(string **)(*(int *)(param_1 + 0x10) + iVar3));
        }
      }
LAB_0006a0c6:
      iVar16 = *(int *)(param_1 + 0x14);
      iVar2 = iVar2 + 1;
      *(int *)(*(int *)(pFVar19 + 0x10) + iVar3) = iVar7;
    } while (iVar2 < iVar16);
  }
  local_12c = a_Stack_100;
  uVar6 = DescriptorPool::Tables::AllocateBytes
                    (*(Tables **)(this + 4),*(int *)(param_1 + 0x24) << 2);
  iVar2 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(pFVar19 + 0x18) = uVar6;
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  else {
    iVar3 = 0;
    iVar2 = 0;
LAB_0006a2c0:
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x20) + iVar3 * 4);
      if ((iVar7 < 0) || (*(int *)(param_1 + 0x14) <= iVar7)) {
        uVar6 = *(undefined4 *)(param_1 + 8);
        local_b0 = (SourceCodeInfo *)&local_a8;
        std::__cxx11::string::_M_construct<char_const*>
                  ((FileDescriptorProto *)&local_b0,"Invalid public dependency index.","",0);
        AddError(this,uVar6,param_1,9,(FileDescriptorProto *)&local_b0);
        if (local_b0 != (SourceCodeInfo *)&local_a8) {
          operator_delete(local_b0);
          iVar3 = iVar3 + 1;
          if (*(int *)(param_1 + 0x24) <= iVar3) break;
          goto LAB_0006a2c0;
        }
      }
      else {
        *(int *)(*(int *)(pFVar19 + 0x18) + iVar2 * 4) = iVar7;
        iVar2 = iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x24));
  }
  p_Var11 = *(_Rb_tree_node **)(this + 0x44);
  *(int *)(pFVar19 + 0x14) = iVar2;
  iVar3 = 0;
  std::
  _Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
  ::_M_erase((_Rb_tree<google::protobuf::FileDescriptor_const*,google::protobuf::FileDescriptor_const*,std::_Identity<google::protobuf::FileDescriptor_const*>,std::less<google::protobuf::FileDescriptor_const*>,std::allocator<google::protobuf::FileDescriptor_const*>>
              *)(this + 0x3c),p_Var11);
  *(undefined4 *)(this + 0x50) = 0;
  iVar2 = *(int *)(pFVar19 + 0xc);
  *(undefined4 *)(this + 0x44) = 0;
  *(DescriptorBuilder **)(this + 0x48) = this + 0x40;
  *(DescriptorBuilder **)(this + 0x4c) = this + 0x40;
  if (0 < iVar2) {
    do {
      RecordPublicDependencies(this,*(FileDescriptor **)(*(int *)(pFVar19 + 0x10) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(pFVar19 + 0xc));
  }
  uVar6 = DescriptorPool::Tables::AllocateBytes
                    (*(Tables **)(this + 4),*(int *)(param_1 + 0x30) << 2);
  iVar2 = *(int *)(param_1 + 0x30);
  *(undefined4 *)(pFVar19 + 0x20) = uVar6;
  if (iVar2 < 1) {
    iVar2 = 0;
  }
  else {
    iVar3 = 0;
    iVar2 = 0;
LAB_0006a384:
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 0x2c) + iVar3 * 4);
      if ((iVar7 < 0) || (*(int *)(param_1 + 0x14) <= iVar7)) {
        uVar6 = *(undefined4 *)(param_1 + 8);
        local_b0 = (SourceCodeInfo *)&local_a8;
        std::__cxx11::string::_M_construct<char_const*>
                  ((FileDescriptorProto *)&local_b0,"Invalid weak dependency index.","",0);
        AddError(this,uVar6,param_1,9,(FileDescriptorProto *)&local_b0);
        if (local_b0 != (SourceCodeInfo *)&local_a8) {
          operator_delete(local_b0);
          iVar3 = iVar3 + 1;
          if (*(int *)(param_1 + 0x30) <= iVar3) break;
          goto LAB_0006a384;
        }
      }
      else {
        *(int *)(*(int *)(pFVar19 + 0x20) + iVar2 * 4) = iVar7;
        iVar2 = iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0x30));
  }
  *(int *)(pFVar19 + 0x1c) = iVar2;
  iVar2 = *(int *)(param_1 + 0x3c);
  pTVar20 = *(Tables **)(this + 4);
  *(int *)(pFVar19 + 0x24) = iVar2;
  iVar2 = DescriptorPool::Tables::AllocateBytes(pTVar20,iVar2 << 6);
  iVar3 = *(int *)(param_1 + 0x3c);
  *(int *)(pFVar19 + 0x28) = iVar2;
  if (0 < iVar3) {
    iVar3 = 0;
    while( true ) {
      BuildMessage(this,*(DescriptorProto **)(*(int *)(param_1 + 0x38) + iVar3 * 4),
                   (Descriptor *)0x0,(Descriptor *)(iVar2 + iVar3 * 0x40));
      iVar3 = iVar3 + 1;
      if (*(int *)(param_1 + 0x3c) <= iVar3) break;
      iVar2 = *(int *)(pFVar19 + 0x28);
    }
  }
  iVar2 = *(int *)(param_1 + 0x4c);
  pTVar20 = *(Tables **)(this + 4);
  *(int *)(pFVar19 + 0x2c) = iVar2;
  iVar2 = DescriptorPool::Tables::AllocateBytes(pTVar20,iVar2 << 5);
  iVar3 = *(int *)(param_1 + 0x4c);
  *(int *)(pFVar19 + 0x30) = iVar2;
  if (0 < iVar3) {
    iVar3 = 0;
    while( true ) {
      BuildEnum(this,*(EnumDescriptorProto **)(*(int *)(param_1 + 0x48) + iVar3 * 4),
                (Descriptor *)0x0,(EnumDescriptor *)(iVar2 + iVar3 * 0x20));
      iVar3 = iVar3 + 1;
      if (*(int *)(param_1 + 0x4c) <= iVar3) break;
      iVar2 = *(int *)(pFVar19 + 0x30);
    }
  }
  iVar2 = *(int *)(param_1 + 0x5c);
  pTVar20 = *(Tables **)(this + 4);
  *(int *)(pFVar19 + 0x34) = iVar2;
  iVar2 = DescriptorPool::Tables::AllocateBytes(pTVar20,iVar2 * 0x18);
  iVar3 = *(int *)(param_1 + 0x5c);
  *(int *)(pFVar19 + 0x38) = iVar2;
  if (0 < iVar3) {
    iVar3 = 0;
    while( true ) {
      BuildService(this,*(ServiceDescriptorProto **)(*(int *)(param_1 + 0x58) + iVar3 * 4),
                   (void *)0x0,(ServiceDescriptor *)(iVar3 * 0x18 + iVar2));
      iVar3 = iVar3 + 1;
      if (*(int *)(param_1 + 0x5c) <= iVar3) break;
      iVar2 = *(int *)(pFVar19 + 0x38);
    }
  }
  iVar2 = *(int *)(param_1 + 0x6c);
  pTVar20 = *(Tables **)(this + 4);
  *(int *)(pFVar19 + 0x3c) = iVar2;
  iVar2 = DescriptorPool::Tables::AllocateBytes(pTVar20,iVar2 * 0x48);
  iVar3 = *(int *)(param_1 + 0x6c);
  *(int *)(pFVar19 + 0x40) = iVar2;
  if (0 < iVar3) {
    iVar3 = 0;
    while( true ) {
      BuildFieldOrExtension
                (this,*(FieldDescriptorProto **)(*(int *)(param_1 + 0x68) + iVar3 * 4),
                 (Descriptor *)0x0,(FieldDescriptor *)(iVar3 * 0x48 + iVar2),true);
      iVar3 = iVar3 + 1;
      if (*(int *)(param_1 + 0x6c) <= iVar3) break;
      iVar2 = *(int *)(pFVar19 + 0x40);
    }
  }
  if ((*(uint *)(param_1 + 0x84) & 0x200) == 0) {
    *(undefined4 *)(pFVar19 + 0x44) = 0;
  }
  else {
    pFVar12 = *(FileOptions **)(param_1 + 0x78);
    if (pFVar12 == (FileOptions *)0x0) {
      pFVar12 = *(FileOptions **)(FileDescriptorProto::default_instance_ + 0x78);
    }
    AllocateOptions(this,pFVar12,pFVar19);
  }
  CrossLinkFile(this,pFVar19,param_1);
  if (this[0x18] == (DescriptorBuilder)0x0) {
    OptionInterpreter::OptionInterpreter((OptionInterpreter *)&local_d0,this);
    local_128 = *(int *)(this + 0xc);
    if (local_128 != *(int *)(this + 0x10)) {
      do {
        this_01 = *(Message **)(local_128 + 0x34);
        piVar13 = *(int **)(local_128 + 0x30);
        local_cc = local_128;
        (**(code **)(*(int *)this_01 + 0x4c))((FileDescriptorProto *)&local_b0,this_01);
        pSVar5 = local_b0;
        local_b0 = (SourceCodeInfo *)&local_a8;
        std::__cxx11::string::_M_construct<char_const*>
                  ((FileDescriptorProto *)&local_b0,"uninterpreted_option","",0);
        iVar2 = Descriptor::FindFieldByName((Descriptor *)pSVar5,(string *)&local_b0);
        if (local_b0 != (SourceCodeInfo *)&local_a8) {
          operator_delete(local_b0);
        }
        if (iVar2 == 0) {
          internal::LogMessage::LogMessage
                    ((LogMessage *)&local_b0,3,"google/protobuf/descriptor.cc",0x10aa);
          pLVar9 = (LogMessage *)
                   internal::LogMessage::operator<<
                             ((LogMessage *)&local_b0,
                              "CHECK failed: uninterpreted_options_field != NULL: ");
          pLVar9 = (LogMessage *)
                   internal::LogMessage::operator<<
                             (pLVar9,"No field named \"uninterpreted_option\" in the Options proto."
                             );
          internal::LogFinisher::operator=((LogFinisher *)&local_e8,pLVar9);
          internal::LogMessage::~LogMessage((LogMessage *)&local_b0);
        }
        pcVar14 = *(code **)(*(int *)this_01 + 0x48);
        if (pcVar14 == Message::GetReflection) {
          (**(code **)(*(int *)this_01 + 0x4c))((FileDescriptorProto *)&local_b0,this_01);
          piVar8 = local_ac;
        }
        else {
          piVar8 = (int *)(*pcVar14)(this_01);
        }
        (**(code **)(*piVar8 + 0x1c))(piVar8,this_01,iVar2);
        (**(code **)(*piVar13 + 0x4c))((FileDescriptorProto *)&local_b0);
        pSVar5 = local_b0;
        local_b0 = (SourceCodeInfo *)&local_a8;
        std::__cxx11::string::_M_construct<char_const*>
                  ((FileDescriptorProto *)&local_b0,"uninterpreted_option","",0);
        iVar2 = Descriptor::FindFieldByName((Descriptor *)pSVar5,(string *)&local_b0);
        if (local_b0 != (SourceCodeInfo *)&local_a8) {
          operator_delete(local_b0);
        }
        if (iVar2 == 0) {
          internal::LogMessage::LogMessage
                    ((LogMessage *)&local_b0,3,"google/protobuf/descriptor.cc",0x10b2);
          pLVar9 = (LogMessage *)
                   internal::LogMessage::operator<<
                             ((LogMessage *)&local_b0,
                              "CHECK failed: original_uninterpreted_options_field != NULL: ");
          pLVar9 = (LogMessage *)
                   internal::LogMessage::operator<<
                             (pLVar9,"No field named \"uninterpreted_option\" in the Options proto."
                             );
          internal::LogFinisher::operator=((LogFinisher *)&local_e8,pLVar9);
          internal::LogMessage::~LogMessage((LogMessage *)&local_b0);
        }
        pcVar14 = *(code **)(*piVar13 + 0x48);
        if (pcVar14 == Message::GetReflection) {
          (**(code **)(*piVar13 + 0x4c))((FileDescriptorProto *)&local_b0,piVar13);
          piVar8 = local_ac;
        }
        else {
          piVar8 = (int *)(*pcVar14)(piVar13);
        }
        iVar3 = (**(code **)(*piVar8 + 0x18))(piVar8,piVar13,iVar2);
        if (0 < iVar3) {
          iVar7 = 0;
          do {
            pcVar14 = *(code **)(*piVar13 + 0x48);
            if (pcVar14 == Message::GetReflection) {
              (**(code **)(*piVar13 + 0x4c))((FileDescriptorProto *)&local_b0,piVar13);
              piVar8 = local_ac;
            }
            else {
              piVar8 = (int *)(*pcVar14)(piVar13);
            }
            local_c8[0] = (**(code **)(*piVar8 + 0xb0))(piVar8,piVar13,iVar2,iVar7);
            iVar16 = OptionInterpreter::InterpretSingleOption
                               ((OptionInterpreter *)&local_d0,this_01);
            if (iVar16 == 0) {
              local_cc = 0;
              local_c8[0] = 0;
              goto LAB_0006a812;
            }
            iVar7 = iVar7 + 1;
          } while (iVar3 != iVar7);
        }
        local_c8[0] = 0;
        local_cc = 0;
        local_e4 = 0;
        local_e0[0] = local_e0[0] & 0xffffff00;
        local_e8 = (SourceCodeInfo *)local_e0;
        MessageLite::AppendToString((MessageLite *)this_01,(string *)&local_e8);
        iVar2 = MessageLite::ParseFromString((MessageLite *)this_01,(string *)&local_e8);
        if (iVar2 == 0) {
          internal::LogMessage::LogMessage
                    ((LogMessage *)&local_b0,3,"google/protobuf/descriptor.cc",0x10d0);
          pLVar9 = (LogMessage *)
                   internal::LogMessage::operator<<
                             ((LogMessage *)&local_b0,
                              "CHECK failed: options->ParseFromString(buf): ");
          pLVar9 = (LogMessage *)
                   internal::LogMessage::operator<<
                             (pLVar9,"Protocol message serialized itself in invalid fashion.");
          internal::LogFinisher::operator=(aLStack_104,pLVar9);
          internal::LogMessage::~LogMessage((LogMessage *)&local_b0);
        }
        if (local_e8 != (SourceCodeInfo *)local_e0) {
          operator_delete(local_e8);
        }
LAB_0006a812:
        local_128 = local_128 + 0x38;
      } while (*(int *)(this + 0x10) != local_128);
      iVar2 = *(int *)(this + 0xc);
      if (local_128 != iVar2) {
        pvVar4 = (void *)(iVar2 + 0x20);
        iVar3 = iVar2;
        do {
          if (*(void **)(iVar3 + 0x18) != pvVar4) {
            operator_delete(*(void **)(iVar3 + 0x18));
          }
          if (*(void **)((int)pvVar4 + -0x20) != (void *)(iVar3 + 8)) {
            operator_delete(*(void **)((int)pvVar4 + -0x20));
          }
          iVar3 = iVar3 + 0x38;
          pvVar4 = (void *)((int)pvVar4 + 0x38);
        } while (local_128 != iVar3);
        *(int *)(this + 0x10) = iVar2;
      }
    }
    OptionInterpreter::~OptionInterpreter((OptionInterpreter *)&local_d0);
    if ((this[0x18] == (DescriptorBuilder)0x0) &&
       (ValidateFileOptions(this,pFVar19,param_1), this[0x18] == (DescriptorBuilder)0x0)) {
      DescriptorPool::Tables::ClearLastCheckpoint(*(Tables **)(this + 4));
      std::
      _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
      ::_M_erase(local_12c,local_f8);
      return pFVar19;
    }
  }
  DescriptorPool::Tables::RollbackToLastCheckpoint(*(Tables **)(this + 4));
  std::
  _Rb_tree<std::__cxx11::string,std::__cxx11::string,std::_Identity<std::__cxx11::string>,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  ::_M_erase(local_12c,local_f8);
  return (FileDescriptor *)0x0;
}
