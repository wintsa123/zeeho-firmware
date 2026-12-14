// 功能：实现 IsInitialized：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::internal::ReflectionOps::IsInitialized、operator_delete，操作全局量 LAB_00089d06、LAB_00089d7a，根据条件分支处理，包含循环遍历。
// 名称：IsInitialized
// 地址：0x89c94
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ReflectionOps::IsInitialized(google::protobuf::Message const&) */

undefined4 google::protobuf::internal::ReflectionOps::IsInitialized(Message *param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  void *local_34;
  int *local_30;
  undefined4 uStack_2c;

  (**(code **)(*(int *)param_1 + 0x4c))(&local_34,param_1);
  pcVar5 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar5 == Message::GetReflection) {
    (**(code **)(*(int *)param_1 + 0x4c))(&local_34,param_1);
    piVar4 = local_30;
  }
  else {
    piVar4 = (int *)(*pcVar5)(param_1);
  }
  iVar6 = *(int *)((int)local_34 + 0x18);
  if (0 < iVar6) {
    iVar8 = 0;
    do {
      while (*(int *)(iVar8 * 0x48 + *(int *)((int)local_34 + 0x1c) + 0x1c) != 2) {
        iVar8 = iVar8 + 1;
        if (iVar6 <= iVar8) goto LAB_00089d06;
      }
      iVar6 = (**(code **)(*piVar4 + 0x14))(piVar4,param_1);
      if (iVar6 == 0) {
        return 0;
      }
      iVar6 = *(int *)((int)local_34 + 0x18);
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
  }
LAB_00089d06:
  local_34 = (void *)0x0;
  local_30 = (void *)0x0;
  uStack_2c = 0;
  (**(code **)(*piVar4 + 0x30))(piVar4,param_1,&local_34);
  pvVar2 = local_34;
  if (local_30 != local_34) {
    uVar9 = 0;
    piVar1 = local_30;
    do {
      while (iVar6 = *(int *)((int)pvVar2 + uVar9 * 4),
            *(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(iVar6 + 0x18) * 4) != 10) {
        uVar9 = uVar9 + 1;
        if ((uint)((int)piVar1 - (int)pvVar2 >> 2) <= uVar9) goto LAB_00089d7a;
      }
      if (*(int *)(iVar6 + 0x1c) == 3) {
        iVar8 = (**(code **)(*piVar4 + 0x18))(piVar4,param_1,iVar6);
        if (0 < iVar8) {
          iVar10 = 0;
          do {
            piVar1 = (int *)(**(code **)(*piVar4 + 0xb0))(piVar4,param_1,iVar6,iVar10);
            iVar3 = (**(code **)(*piVar1 + 0x14))();
            if (iVar3 == 0) goto LAB_00089dcc;
            iVar10 = iVar10 + 1;
          } while (iVar8 != iVar10);
        }
      }
      else {
        piVar1 = (int *)(**(code **)(*piVar4 + 0x58))(piVar4,param_1,iVar6,0);
        iVar6 = (**(code **)(*piVar1 + 0x14))();
        if (iVar6 == 0) {
LAB_00089dcc:
          uVar7 = 0;
          pvVar2 = local_34;
          goto LAB_00089d7c;
        }
      }
      uVar9 = uVar9 + 1;
      pvVar2 = local_34;
      piVar1 = local_30;
    } while (uVar9 < (uint)((int)local_30 - (int)local_34 >> 2));
  }
LAB_00089d7a:
  uVar7 = 1;
LAB_00089d7c:
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  return uVar7;
}
