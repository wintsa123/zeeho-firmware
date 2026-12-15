// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 _M_realloc_insert<google::protobuf::FieldDescriptor_const*const&>、google::protobuf::compiler::java::GetJavaType、operator_delete，操作全局量 LAB_00057fd2、LAB_00057fd4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00057f14
// 地址：0x57f14
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4
FUN_00057f14(int *param_1,
            vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
            *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  void *local_34;
  int *local_30;
  undefined4 local_2c;

  pcVar6 = *(code **)(*param_1 + 0x48);
  if (pcVar6 == google::protobuf::Message::GetReflection) {
    (**(code **)(*param_1 + 0x4c))(&local_34,param_1);
    piVar4 = local_30;
  }
  else {
    piVar4 = (int *)(*pcVar6)();
  }
  piVar1 = (int *)(**(code **)(*piVar4 + 8))(piVar4,param_1);
  piVar1 = (int *)*piVar1;
  if ((piVar1 == (int *)0x0) || (piVar1[1] - *piVar1 < 1)) {
    local_34 = (void *)0x0;
    local_30 = (void *)0x0;
    local_2c = 0;
    (**(code **)(*piVar4 + 0x30))(piVar4,param_1,&local_34);
    if (local_34 != local_30) {
      uVar7 = 0;
      do {
        iVar2 = *(int *)((int)local_34 + uVar7 * 4);
        iVar8 = uVar7 * 4;
        if (*(char *)(iVar2 + 0x20) != '\0') {
          piVar1 = *(int **)(param_2 + 4);
          if (piVar1 == *(int **)(param_2 + 8)) {
            std::
            vector<google::protobuf::FieldDescriptor_const*,std::allocator<google::protobuf::FieldDescriptor_const*>>
            ::_M_realloc_insert<google::protobuf::FieldDescriptor_const*const&>
                      (param_2,piVar1,(void *)((int)local_34 + iVar8));
          }
          else {
            *piVar1 = iVar2;
            *(int **)(param_2 + 4) = piVar1 + 1;
          }
        }
        iVar2 = google::protobuf::compiler::java::GetJavaType
                          (*(FieldDescriptor **)((int)local_34 + iVar8));
        if (iVar2 == 8) {
          if (*(int *)(*(int *)((int)local_34 + iVar8) + 0x1c) == 3) {
            iVar2 = (**(code **)(*piVar4 + 0x18))(piVar4,param_1);
            if (0 < iVar2) {
              iVar9 = 0;
              do {
                uVar3 = (**(code **)(*piVar4 + 0xb0))
                                  (piVar4,param_1,*(undefined4 *)((int)local_34 + iVar8),iVar9);
                iVar5 = FUN_00057f14(uVar3,param_2);
                if (iVar5 == 0) goto LAB_00057fd2;
                iVar9 = iVar9 + 1;
              } while (iVar2 != iVar9);
            }
          }
          else {
            uVar3 = (**(code **)(*piVar4 + 0x58))(piVar4,param_1,*(int *)((int)local_34 + iVar8),0);
            iVar2 = FUN_00057f14(uVar3,param_2);
            if (iVar2 == 0) {
LAB_00057fd2:
              uVar3 = 0;
              goto LAB_00057fd4;
            }
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)((int)local_30 - (int)local_34 >> 2));
    }
    uVar3 = 1;
LAB_00057fd4:
    if (local_34 != (void *)0x0) {
      operator_delete(local_34);
      return uVar3;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
