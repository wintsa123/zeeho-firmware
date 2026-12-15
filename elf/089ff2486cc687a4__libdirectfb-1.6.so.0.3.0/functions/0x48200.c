// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __aeabi_idivmod、gFillRectangle，操作全局量 LAB_000482d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048200
// 地址：0x48200
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_00048200(int *param_1,int param_2,int param_3)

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
  uint uVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int local_64;
  int local_60;
  int local_58;
  int local_54;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  iVar7 = param_1[5];
  iVar6 = param_1[1];
  iVar8 = *param_1;
  iVar2 = *(int *)(param_2 + 0x48);
  if (iVar7 <= *(int *)(param_2 + 0x48)) {
    iVar2 = iVar7;
  }
  iVar3 = *(int *)(param_2 + 0x3c);
  uVar10 = iVar7 - iVar6;
  iVar4 = *(int *)(param_2 + 0x44);
  if (uVar10 == 0) {
    iVar7 = 0;
    local_64 = 0;
    local_60 = 0;
    local_54 = 0;
  }
  else {
    uVar13 = __aeabi_idivmod(param_1[4] - iVar8,uVar10);
    local_64 = (int)uVar13;
    iVar7 = iVar6 - iVar7;
    local_54 = uVar10 * 2;
    local_60 = (int)((ulonglong)uVar13 >> 0x20) * 2;
    if (local_60 < 0) {
      local_64 = local_64 + -1;
      local_60 = local_60 + ((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) * 2;
    }
  }
  iVar5 = param_1[3];
  uVar10 = iVar5 - iVar6;
  if (uVar10 == 0) {
    iVar1 = 0;
    iVar11 = 0;
    iVar12 = 0;
    local_58 = 0;
  }
  else {
    uVar13 = __aeabi_idivmod(param_1[2] - iVar8,uVar10);
    iVar12 = (int)uVar13;
    iVar1 = iVar6 - iVar5;
    iVar11 = (int)((ulonglong)uVar13 >> 0x20) * 2;
    local_58 = uVar10 * 2;
    if (iVar11 < 0) {
      iVar12 = iVar12 + -1;
      iVar11 = iVar11 + ((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) * 2;
    }
  }
  if (iVar2 < iVar6) {
    return;
  }
  iVar9 = iVar8;
  do {
    if (iVar6 == iVar5) {
      iVar1 = param_1[5];
      if (iVar1 == iVar6) {
        return;
      }
      iVar5 = iVar1 - iVar6;
      iVar8 = param_1[2];
      iVar1 = iVar6 - iVar1;
      local_58 = iVar5 * 2;
      uVar13 = __aeabi_idivmod(param_1[4] - iVar8,iVar5);
      iVar12 = (int)uVar13;
      iVar11 = (int)((ulonglong)uVar13 >> 0x20) * 2;
      if (iVar11 < 0) {
        iVar12 = iVar12 + -1;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        iVar11 = iVar11 + iVar5 * 2;
      }
    }
    local_30 = iVar9 - iVar8;
    local_38 = iVar8;
    if (iVar9 <= iVar8) {
      local_38 = iVar9;
    }
    if (local_30 < 0) {
      local_30 = -local_30;
    }
    if (iVar4 < local_30 + local_38) {
      local_30 = (iVar4 - local_38) + 1;
    }
    if (0 < local_30) {
      local_34 = iVar6;
      if (local_38 < iVar3) {
        local_30 = local_30 - (iVar3 - local_38);
        local_2c = 1;
        local_38 = iVar3;
        if (local_30 < 1) goto LAB_000482d0;
      }
      local_2c = 1;
      if (*(int *)(param_2 + 0x40) <= iVar6) {
        if (param_3 == 0) {
          gFillRectangle(param_2,&local_38);
        }
        else {
          (**(code **)(card + 0x9c))
                    (*(undefined4 *)(card + 0x14),*(undefined4 *)(card + 0x18),&local_38);
        }
      }
    }
LAB_000482d0:
    iVar1 = iVar1 + iVar11;
    iVar8 = iVar8 + iVar12;
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + local_60;
    iVar9 = iVar9 + local_64;
    if (0 < iVar7) {
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 - local_54;
    }
    if (0 < iVar1) {
      iVar8 = iVar8 + 1;
      iVar1 = iVar1 - local_58;
    }
    if (iVar2 < iVar6) {
      return;
    }
    iVar5 = param_1[3];
  } while( true );
}
