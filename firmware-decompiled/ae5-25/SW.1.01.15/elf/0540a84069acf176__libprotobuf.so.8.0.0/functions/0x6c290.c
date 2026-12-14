// 功能：实现 ValidateMessageOptions：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorBuilder::ValidateMessageOptions、ValidateFieldOptions、ValidateEnumOptions、SBORROW4、FastInt64ToBuffer，使用字符串 "Extension numbers cannot be greater than $0."，根据条件分支处理，包含循环遍历。
// 名称：ValidateMessageOptions
// 地址：0x6c290
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::ValidateMessageOptions(google::protobuf::Descriptor*,
   google::protobuf::DescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::ValidateMessageOptions
          (DescriptorBuilder *this,Descriptor *param_1,DescriptorProto *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  longlong lVar9;
  undefined1 *local_1d8 [2];
  undefined1 auStack_1d0 [16];
  char *local_1c0;
  size_t local_1bc;
  char acStack_1b8 [32];
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_58;
  undefined4 local_54;

  if (0 < *(int *)(param_1 + 0x18)) {
    iVar4 = 0;
    do {
      ValidateFieldOptions
                (this,(FieldDescriptor *)(iVar4 * 0x48 + *(int *)(param_1 + 0x1c)),
                 *(FieldDescriptorProto **)(*(int *)(param_2 + 0xc) + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x18));
  }
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar4 = 0;
    do {
      ValidateMessageOptions
                (this,(Descriptor *)(*(int *)(param_1 + 0x24) + iVar4 * 0x40),
                 *(DescriptorProto **)(*(int *)(param_2 + 0x2c) + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x20));
  }
  if (0 < *(int *)(param_1 + 0x28)) {
    iVar4 = 0;
    do {
      ValidateEnumOptions(this,(EnumDescriptor *)(*(int *)(param_1 + 0x2c) + iVar4 * 0x20),
                          *(EnumDescriptorProto **)(*(int *)(param_2 + 0x3c) + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x28));
  }
  if (0 < *(int *)(param_1 + 0x38)) {
    iVar4 = 0;
    do {
      ValidateFieldOptions
                (this,(FieldDescriptor *)(iVar4 * 0x48 + *(int *)(param_1 + 0x3c)),
                 *(FieldDescriptorProto **)(*(int *)(param_2 + 0x1c) + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x38));
  }
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x30) == '\0') {
    lVar9 = 0x1fffffff;
  }
  else {
    lVar9 = 0x7fffffff;
  }
  iVar4 = *(int *)(param_1 + 0x30);
  if (0 < iVar4) {
    iVar5 = 0;
    uVar2 = (uint)(0xfffffffe < (uint)lVar9);
    do {
      while (uVar3 = *(uint *)(*(int *)(param_1 + 0x34) + iVar5 * 8 + 4),
            bVar8 = (uint)lVar9 + 1 < uVar3, iVar1 = (int)uVar3 >> 0x1f,
            (int)((uVar2 - iVar1) - (uint)bVar8) < 0 !=
            (SBORROW4(uVar2,iVar1) != SBORROW4(uVar2 - iVar1,(uint)bVar8))) {
        uVar7 = *(undefined4 *)(*(int *)(param_2 + 0x4c) + iVar5 * 4);
        uVar6 = *(undefined4 *)(param_1 + 4);
        local_1c0 = (char *)FastInt64ToBuffer(lVar9,acStack_1b8);
        local_1bc = strlen(local_1c0);
        local_170 = 0;
        uStack_16c = 0xffffffff;
        local_120 = 0;
        local_198 = 0;
        local_194 = 0xffffffff;
        local_f8 = 0;
        local_d0 = 0;
        local_a8 = 0;
        local_80 = 0;
        local_58 = 0;
        local_148 = 0;
        local_11c = 0xffffffff;
        local_f4 = 0xffffffff;
        local_cc = 0xffffffff;
        local_a4 = 0xffffffff;
        local_7c = 0xffffffff;
        local_54 = 0xffffffff;
        local_144 = 0xffffffff;
        strings::Substitute_abi_cxx11_
                  ((strings *)local_1d8,"Extension numbers cannot be greater than $0.",
                   (SubstituteArg *)&local_1c0,(SubstituteArg *)&local_198,
                   (SubstituteArg *)&local_170,(SubstituteArg *)&local_148,
                   (SubstituteArg *)&local_120,(SubstituteArg *)&local_f8,(SubstituteArg *)&local_d0
                   ,(SubstituteArg *)&local_a8,(SubstituteArg *)&local_80,(SubstituteArg *)&local_58
                  );
        AddError(this,uVar6,uVar7,1,(strings *)local_1d8);
        if (local_1d8[0] != auStack_1d0) {
          operator_delete(local_1d8[0]);
        }
        iVar4 = *(int *)(param_1 + 0x30);
        iVar5 = iVar5 + 1;
        if (iVar4 <= iVar5) {
          return;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return;
}
