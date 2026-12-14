// 功能：实现 BuildMessage：输出日志或调试信息；调用 google::protobuf::DescriptorBuilder::BuildMessage、DescriptorPool::Tables::AllocateString、std::__cxx11::string::_M_replace_aux、std::__cxx11::string::_M_append、ValidateSymbolName，使用字符串 "Extension range $0 to $1 includes field "$2"…
// 名称：BuildMessage
// 地址：0x66b70
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::BuildMessage(google::protobuf::DescriptorProto const&,
   google::protobuf::Descriptor const*, google::protobuf::Descriptor*) */

void __thiscall
google::protobuf::DescriptorBuilder::BuildMessage
          (DescriptorBuilder *this,DescriptorProto *param_1,Descriptor *param_2,Descriptor *param_3)

{
  undefined4 uVar1;
  Tables *pTVar2;
  int iVar3;
  string *psVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  OptionsType *pOVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  int local_1f4;
  undefined1 *local_1d0 [2];
  undefined1 auStack_1c8 [16];
  char *local_1b8;
  size_t local_1b4;
  char acStack_1b0 [32];
  char *local_190;
  size_t local_18c;
  char acStack_188 [32];
  char *local_168;
  size_t local_164;
  char acStack_160 [32];
  char *local_140;
  size_t local_13c;
  char acStack_138 [32];
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_50;
  Descriptor *local_4c;

  if (param_2 == (Descriptor *)0x0) {
    psVar4 = *(string **)(*(int *)(this + 0x34) + 4);
  }
  else {
    psVar4 = *(string **)(param_2 + 4);
  }
  psVar4 = (string *)DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),psVar4);
  if (*(uint *)(psVar4 + 4) != 0) {
    std::__cxx11::string::_M_replace_aux((uint)psVar4,*(uint *)(psVar4 + 4),0,'\x01');
  }
  iVar9 = 0;
  std::__cxx11::string::_M_append((char *)psVar4,**(uint **)(param_1 + 8));
  ValidateSymbolName(this,*(string **)(param_1 + 8),psVar4,(Message *)param_1);
  uVar1 = DescriptorPool::Tables::AllocateString(*(Tables **)(this + 4),*(string **)(param_1 + 8));
  uVar7 = *(undefined4 *)(this + 0x34);
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(param_1 + 0x10);
  iVar5 = *(int *)(param_1 + 0x10);
  *(string **)(param_3 + 4) = psVar4;
  *(undefined4 *)(param_3 + 8) = uVar7;
  *(Descriptor **)(param_3 + 0xc) = param_2;
  *(undefined2 *)(param_3 + 0x14) = 0;
  *(undefined4 *)param_3 = uVar1;
  iVar5 = DescriptorPool::Tables::AllocateBytes(*(Tables **)(this + 4),iVar5 * 0x48);
  iVar6 = *(int *)(param_1 + 0x10);
  *(int *)(param_3 + 0x1c) = iVar5;
  if (0 < iVar6) {
    while( true ) {
      iVar12 = iVar9 * 0x48;
      iVar6 = iVar9 * 4;
      iVar9 = iVar9 + 1;
      BuildFieldOrExtension
                (this,*(FieldDescriptorProto **)(*(int *)(param_1 + 0xc) + iVar6),param_3,
                 (FieldDescriptor *)(iVar12 + iVar5),false);
      if (*(int *)(param_1 + 0x10) <= iVar9) break;
      iVar5 = *(int *)(param_3 + 0x1c);
    }
  }
  iVar5 = *(int *)(param_1 + 0x30);
  pTVar2 = *(Tables **)(this + 4);
  *(int *)(param_3 + 0x20) = iVar5;
  iVar5 = DescriptorPool::Tables::AllocateBytes(pTVar2,iVar5 << 6);
  iVar6 = *(int *)(param_1 + 0x30);
  *(int *)(param_3 + 0x24) = iVar5;
  if (0 < iVar6) {
    iVar6 = 0;
    while( true ) {
      iVar12 = iVar6 * 0x40;
      iVar9 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      BuildMessage(this,*(DescriptorProto **)(*(int *)(param_1 + 0x2c) + iVar9),param_3,
                   (Descriptor *)(iVar5 + iVar12));
      if (*(int *)(param_1 + 0x30) <= iVar6) break;
      iVar5 = *(int *)(param_3 + 0x24);
    }
  }
  iVar5 = *(int *)(param_1 + 0x40);
  pTVar2 = *(Tables **)(this + 4);
  *(int *)(param_3 + 0x28) = iVar5;
  iVar5 = DescriptorPool::Tables::AllocateBytes(pTVar2,iVar5 << 5);
  iVar6 = *(int *)(param_1 + 0x40);
  *(int *)(param_3 + 0x2c) = iVar5;
  if (0 < iVar6) {
    iVar6 = 0;
    while( true ) {
      iVar12 = iVar6 * 0x20;
      iVar9 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      BuildEnum(this,*(EnumDescriptorProto **)(*(int *)(param_1 + 0x3c) + iVar9),param_3,
                (EnumDescriptor *)(iVar5 + iVar12));
      if (*(int *)(param_1 + 0x40) <= iVar6) break;
      iVar5 = *(int *)(param_3 + 0x2c);
    }
  }
  iVar5 = *(int *)(param_1 + 0x50);
  pTVar2 = *(Tables **)(this + 4);
  *(int *)(param_3 + 0x30) = iVar5;
  iVar5 = DescriptorPool::Tables::AllocateBytes(pTVar2,iVar5 << 3);
  iVar6 = *(int *)(param_1 + 0x50);
  *(int *)(param_3 + 0x34) = iVar5;
  if (0 < iVar6) {
    iVar6 = 0;
    while( true ) {
      iVar12 = iVar6 * 8;
      iVar9 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      BuildExtensionRange(this,*(DescriptorProto_ExtensionRange **)
                                (*(int *)(param_1 + 0x4c) + iVar9),param_3,
                          (ExtensionRange *)(iVar5 + iVar12));
      if (*(int *)(param_1 + 0x50) <= iVar6) break;
      iVar5 = *(int *)(param_3 + 0x34);
    }
  }
  iVar5 = *(int *)(param_1 + 0x20);
  pTVar2 = *(Tables **)(this + 4);
  *(int *)(param_3 + 0x38) = iVar5;
  iVar5 = DescriptorPool::Tables::AllocateBytes(pTVar2,iVar5 * 0x48);
  iVar6 = *(int *)(param_1 + 0x20);
  *(int *)(param_3 + 0x3c) = iVar5;
  if (0 < iVar6) {
    iVar6 = 0;
    while( true ) {
      iVar12 = iVar6 * 0x48;
      iVar9 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      BuildFieldOrExtension
                (this,*(FieldDescriptorProto **)(*(int *)(param_1 + 0x1c) + iVar9),param_3,
                 (FieldDescriptor *)(iVar12 + iVar5),true);
      if (*(int *)(param_1 + 0x20) <= iVar6) break;
      iVar5 = *(int *)(param_3 + 0x3c);
    }
  }
  if ((*(uint *)(param_1 + 100) & 0x40) == 0) {
    *(undefined4 *)(param_3 + 0x10) = 0;
  }
  else {
    pOVar8 = *(OptionsType **)(param_1 + 0x5c);
    if (pOVar8 == (OptionsType *)0x0) {
      pOVar8 = *(OptionsType **)(DescriptorProto::default_instance_ + 0x5c);
    }
    AllocateOptionsImpl<google::protobuf::Descriptor>
              (this,*(string **)(param_3 + 4),*(string **)(param_3 + 4),pOVar8,param_3);
  }
  local_50 = 1;
  local_4c = param_3;
  FUN_00062058(this,*(undefined4 *)(param_3 + 4),param_2,*(undefined4 *)param_3,param_1,1,param_3);
  iVar5 = *(int *)(param_3 + 0x18);
  iVar6 = *(int *)(param_3 + 0x30);
  if (0 < iVar5) {
    local_1f4 = 0;
    do {
      puVar10 = (undefined4 *)(local_1f4 * 0x48 + *(int *)(param_3 + 0x1c));
      if (0 < iVar6) {
        iVar5 = 0;
        do {
          while( true ) {
            iVar12 = *(int *)(param_3 + 0x34) + iVar5 * 8;
            iVar9 = *(int *)(*(int *)(param_3 + 0x34) + iVar5 * 8);
            if (((int)puVar10[5] < iVar9) || (*(int *)(iVar12 + 4) <= (int)puVar10[5])) break;
            uVar7 = puVar10[1];
            uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar5 * 4);
            local_1b8 = (char *)FastInt32ToBuffer(iVar9,acStack_1b0);
            local_1b4 = strlen(local_1b8);
            local_190 = (char *)FastInt32ToBuffer(*(int *)(iVar12 + 4) + -1,acStack_188);
            local_18c = strlen(local_190);
            local_168 = *(char **)*puVar10;
            local_164 = ((undefined4 *)*puVar10)[1];
            local_140 = (char *)FastInt32ToBuffer(puVar10[5],acStack_138);
            local_13c = strlen(local_140);
            local_118 = 0;
            local_f0 = 0;
            local_c8 = 0;
            local_a0 = 0;
            local_78 = 0;
            local_50 = 0;
            local_114 = 0xffffffff;
            local_ec = 0xffffffff;
            local_c4 = 0xffffffff;
            local_9c = 0xffffffff;
            local_74 = 0xffffffff;
            local_4c = (Descriptor *)0xffffffff;
            strings::Substitute_abi_cxx11_
                      ((strings *)local_1d0,"Extension range $0 to $1 includes field \"$2\" ($3).",
                       (SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,
                       (SubstituteArg *)&local_168,(SubstituteArg *)&local_140,
                       (SubstituteArg *)&local_118,(SubstituteArg *)&local_f0,
                       (SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,
                       (SubstituteArg *)&local_78,(SubstituteArg *)&local_50);
            AddError(this,uVar7,uVar1,1,(strings *)local_1d0);
            if (local_1d0[0] != auStack_1c8) {
              operator_delete(local_1d0[0]);
            }
            iVar6 = *(int *)(param_3 + 0x30);
            iVar5 = iVar5 + 1;
            if (iVar6 <= iVar5) goto LAB_00066ed2;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar6);
LAB_00066ed2:
        iVar5 = *(int *)(param_3 + 0x18);
      }
      local_1f4 = local_1f4 + 1;
    } while (local_1f4 < iVar5);
  }
  if (iVar6 < 1) {
    return;
  }
  iVar5 = 0;
LAB_00066efe:
  iVar9 = *(int *)(param_3 + 0x34);
  piVar11 = (int *)(iVar9 + iVar5 * 8);
  iVar5 = iVar5 + 1;
  if (iVar6 <= iVar5) {
    return;
  }
  iVar12 = iVar5;
  do {
    iVar3 = *(int *)(iVar9 + iVar12 * 8);
    iVar9 = iVar9 + iVar12 * 8;
    if ((iVar3 < piVar11[1]) && (*piVar11 < *(int *)(iVar9 + 4))) {
      uVar1 = *(undefined4 *)(param_3 + 4);
      uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x4c) + iVar12 * 4);
      local_1b8 = (char *)FastInt32ToBuffer(iVar3,acStack_1b0);
      local_1b4 = strlen(local_1b8);
      local_190 = (char *)FastInt32ToBuffer(*(int *)(iVar9 + 4) + -1,acStack_188);
      local_18c = strlen(local_190);
      local_168 = (char *)FastInt32ToBuffer(*piVar11,acStack_160);
      local_164 = strlen(local_168);
      local_140 = (char *)FastInt32ToBuffer(piVar11[1] + -1,acStack_138);
      local_13c = strlen(local_140);
      local_118 = 0;
      local_f0 = 0;
      local_c8 = 0;
      local_a0 = 0;
      local_78 = 0;
      local_50 = 0;
      local_114 = 0xffffffff;
      local_ec = 0xffffffff;
      local_c4 = 0xffffffff;
      local_9c = 0xffffffff;
      local_74 = 0xffffffff;
      local_4c = (Descriptor *)0xffffffff;
      strings::Substitute_abi_cxx11_
                ((strings *)local_1d0,
                 "Extension range $0 to $1 overlaps with already-defined range $2 to $3.",
                 (SubstituteArg *)&local_1b8,(SubstituteArg *)&local_190,(SubstituteArg *)&local_168
                 ,(SubstituteArg *)&local_140,(SubstituteArg *)&local_118,(SubstituteArg *)&local_f0
                 ,(SubstituteArg *)&local_c8,(SubstituteArg *)&local_a0,(SubstituteArg *)&local_78,
                 (SubstituteArg *)&local_50);
      AddError(this,uVar1,uVar7,1,(strings *)local_1d0);
      if (local_1d0[0] != auStack_1c8) {
        operator_delete(local_1d0[0]);
      }
      iVar6 = *(int *)(param_3 + 0x30);
      if (iVar6 <= iVar12 + 1) break;
    }
    else if (iVar6 <= iVar12 + 1) break;
    iVar12 = iVar12 + 1;
    iVar9 = *(int *)(param_3 + 0x34);
  } while( true );
  if (iVar6 <= iVar5) {
    return;
  }
  goto LAB_00066efe;
}
