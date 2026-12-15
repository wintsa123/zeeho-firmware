// 功能：实现 ListFields：处理相关业务逻辑；调用 google::protobuf::internal::GeneratedMessageReflection::ListFields、_M_realloc_insert<google::protobuf::FieldDescriptor_const*const&>、ExtensionSet::AppendToList、FUN_0008438c、LZCOUNT，操作全局量 LAB_00088194、LAB_00088286，根据条件分支处理，包含循环遍历。
// 名称：ListFields
// 地址：0x88110
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::ListFields(google::protobuf::Message
   const&, std::vector<google::protobuf::FieldDescriptor const*,
   std::allocator<google::protobuf::FieldDescriptor const*> >*) const */

void __thiscall
google::protobuf::internal::GeneratedMessageReflection::ListFields
          (GeneratedMessageReflection *this,Message *param_1,vector *param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  Descriptor *pDVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int *piVar14;
  int local_2c [2];

  if (*(int *)param_2 != *(int *)(param_2 + 4)) {
    *(int *)(param_2 + 4) = *(int *)param_2;
  }
  if (*(Message **)(this + 8) != param_1) {
    pDVar4 = *(Descriptor **)(this + 4);
    if (0 < *(int *)(pDVar4 + 0x18)) {
      iVar10 = 0;
      do {
        while (local_2c[0] = iVar10 * 0x48 + *(int *)(pDVar4 + 0x1c),
              *(int *)(local_2c[0] + 0x1c) == 3) {
          iVar3 = (**(code **)(*(int *)this + 0x18))(this,param_1);
          if (0 < iVar3) {
            piVar12 = *(int **)(param_2 + 4);
            if (piVar12 != *(int **)(param_2 + 8)) {
              pDVar4 = *(Descriptor **)(this + 4);
              *piVar12 = local_2c[0];
              *(int **)(param_2 + 4) = piVar12 + 1;
              goto LAB_00088194;
            }
LAB_00088286:
            std::
            vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
            ::_M_realloc_insert<google::protobuf::FieldDescriptor_const*const&>
                      ((vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
                        *)param_2,piVar12,local_2c);
          }
          pDVar4 = *(Descriptor **)(this + 4);
          iVar10 = iVar10 + 1;
          if (*(int *)(pDVar4 + 0x18) <= iVar10) goto LAB_000881c2;
        }
        if (*(char *)(local_2c[0] + 0x20) == '\0') {
          iVar3 = local_2c[0] - *(int *)(*(int *)(local_2c[0] + 0x24) + 0x1c);
          bVar1 = (iVar3 >> 2 & 1U) != 0;
          uVar8 = (iVar3 >> 3) * 0x38e38e39;
        }
        else if (*(int *)(local_2c[0] + 0x28) == 0) {
          iVar3 = local_2c[0] - *(int *)(*(int *)(local_2c[0] + 0x10) + 0x40);
          bVar1 = (iVar3 >> 2 & 1U) != 0;
          uVar8 = (iVar3 >> 3) * 0x38e38e39;
        }
        else {
          iVar3 = local_2c[0] - *(int *)(*(int *)(local_2c[0] + 0x28) + 0x3c);
          bVar1 = (iVar3 >> 2 & 1U) != 0;
          uVar8 = (iVar3 >> 3) * 0x38e38e39;
        }
        uVar7 = uVar8 + 0x1f & (int)uVar8 >> 0x20;
        if (!bVar1) {
          uVar7 = uVar8;
        }
        uVar9 = uVar8 & 0x1f;
        if (-1 < (int)-uVar8) {
          uVar9 = -(-uVar8 & 0x1f);
        }
        if ((1 << (uVar9 & 0xff) &
            *(uint *)(param_1 + *(int *)(this + 0x10) + ((int)uVar7 >> 5) * 4)) != 0) {
          piVar12 = *(int **)(param_2 + 4);
          if (piVar12 == *(int **)(param_2 + 8)) goto LAB_00088286;
          *piVar12 = local_2c[0];
          *(int **)(param_2 + 4) = piVar12 + 1;
        }
LAB_00088194:
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(pDVar4 + 0x18));
    }
LAB_000881c2:
    if (*(int *)(this + 0x18) == -1) {
      piVar12 = *(int **)param_2;
      piVar14 = *(int **)(param_2 + 4);
      if (piVar12 == piVar14) {
        return;
      }
    }
    else {
      ExtensionSet::AppendToList
                ((ExtensionSet *)(param_1 + *(int *)(this + 0x18)),pDVar4,
                 *(DescriptorPool **)(this + 0x20),param_2);
      piVar12 = *(int **)param_2;
      piVar14 = *(int **)(param_2 + 4);
      if (piVar12 == piVar14) {
        return;
      }
    }
    FUN_0008438c(piVar12,piVar14,(0x1f - LZCOUNT((int)piVar14 - (int)piVar12 >> 2)) * 2,0);
    if ((int)piVar14 - (int)piVar12 < 0x41) {
      FUN_0008449c(piVar12,piVar14);
      return;
    }
    piVar5 = piVar12 + 0x10;
    FUN_0008449c(piVar12,piVar5);
    if (piVar14 != piVar5) {
      piVar12 = piVar12 + 0xf;
      do {
        piVar6 = piVar5 + 1;
        iVar3 = *piVar5;
        iVar10 = *piVar12;
        iVar11 = *(int *)(iVar3 + 0x14);
        iVar13 = *(int *)(iVar10 + 0x14);
        piVar2 = piVar12;
        while (iVar11 < iVar13) {
          piVar2[1] = iVar10;
          iVar10 = piVar2[-1];
          piVar5 = piVar2;
          piVar2 = piVar2 + -1;
          iVar13 = *(int *)(iVar10 + 0x14);
        }
        *piVar5 = iVar3;
        piVar5 = piVar6;
        piVar12 = piVar12 + 1;
      } while (piVar14 != piVar6);
    }
  }
  return;
}
