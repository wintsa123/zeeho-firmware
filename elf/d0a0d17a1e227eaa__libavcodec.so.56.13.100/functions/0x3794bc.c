// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00379566，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003794bc
// 地址：0x3794bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003794bc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_58;
  int local_50;
  int local_4c;

  iVar8 = param_1 + (uint)(param_2 != 0) * 4;
  iVar1 = param_1 + param_2 * 4;
  iVar4 = *(int *)(iVar8 + 0x2a0);
  iVar11 = param_1 + 0xcf8c;
  iVar10 = *(int *)(*(int *)(param_1 + 0x38) + param_2 * 4 + 0x20);
  local_4c = param_3 * iVar4 + *(int *)(iVar1 + 0x2b4);
  if (*(int *)(param_1 + 0x240) == 0) {
    iVar10 = -iVar10;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x38) + param_2 * 4) +
          *(int *)(iVar1 + 0x2c0) + param_3 * iVar10 * 8;
  if ((param_3 < param_4) && (iVar2 = iVar10 * 8, 0 < iVar4)) {
    iVar3 = iVar4 + -1;
    iVar5 = *(int *)(iVar8 + 0x2a8) + -1;
    iVar8 = iVar3;
    if (iVar4 <= iVar3) {
      iVar8 = iVar4;
    }
    local_58 = iVar1 + local_4c * -8;
    do {
      iVar7 = local_4c;
      if (iVar3 < 1) {
        iVar6 = 0;
LAB_00379566:
        local_50 = iVar2 + iVar1;
        iVar7 = iVar7 << 2;
        do {
          if (*(char *)(*(int *)(param_1 + 0x2b0) + iVar7 + 2) != '\b') {
            if (iVar6 != 0) {
              (**(code **)(param_1 + 0x1b4))(iVar1 + iVar6 * 8,iVar10,iVar11);
            }
            if (0 < param_3) {
              (**(code **)(param_1 + 0x1b0))(iVar1 + iVar6 * 8,iVar10,iVar11);
            }
            if ((param_3 < iVar5) &&
               (*(char *)(*(int *)(param_1 + 0x2b0) + iVar7 + iVar4 * 4 + 2) == '\b')) {
              (**(code **)(param_1 + 0x1b0))(local_50 + iVar6 * 8,iVar10,iVar11);
            }
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 4;
        } while (iVar6 < iVar4);
      }
      else {
        iVar6 = 0;
        do {
          iVar9 = iVar7 * 4;
          if (*(char *)(*(int *)(param_1 + 0x2b0) + iVar9 + 2) != '\b') {
            if (iVar6 != 0) {
              (**(code **)(param_1 + 0x1b4))(local_58 + iVar7 * 8,iVar10,iVar11);
            }
            if (0 < param_3) {
              (**(code **)(param_1 + 0x1b0))(local_58 + iVar7 * 8,iVar10,iVar11);
            }
            if (*(char *)(*(int *)(param_1 + 0x2b0) + iVar9 + 6) == '\b') {
              (**(code **)(param_1 + 0x1b4))(iVar1 + 8 + iVar6 * 8,iVar10,iVar11);
            }
            local_50 = iVar2 + iVar1;
            if ((param_3 < iVar5) &&
               (*(char *)(*(int *)(param_1 + 0x2b0) + iVar9 + iVar4 * 4 + 2) == '\b')) {
              (**(code **)(param_1 + 0x1b0))(local_50 + iVar6 * 8,iVar10,iVar11);
            }
          }
          iVar6 = iVar6 + 1;
          iVar7 = iVar7 + 1;
        } while (iVar6 < iVar8);
        if (iVar6 < iVar4) goto LAB_00379566;
      }
      local_50 = iVar2 + iVar1;
      param_3 = param_3 + 1;
      local_4c = local_4c + iVar4;
      local_58 = local_58 + iVar2 + iVar4 * -8;
      iVar1 = local_50;
    } while (param_4 != param_3);
  }
  return;
}
