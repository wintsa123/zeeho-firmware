// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_002eaa80
// 地址：0x2eaa80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_002eaa80(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *local_c8;
  uint local_c4;
  uint local_bc;
  int local_ac [32];
  int local_2c;

  local_2c = __stack_chk_guard;
  if (param_3 < 1) {
    iVar3 = 0;
    iVar1 = 0;
  }
  else {
    uVar8 = 0x8000;
    piVar6 = (int *)(param_1 + (param_4 - 1) * 4);
    uVar10 = 0x8000;
    do {
      iVar1 = *piVar6;
      iVar3 = piVar6[8];
      if (iVar1 < 0) {
        iVar1 = -iVar1;
      }
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar1 != 0) {
        uVar10 = uVar10 | iVar1 - 1U;
      }
      if (iVar3 != 0) {
        uVar8 = uVar8 | iVar3 - 1U;
      }
      piVar6 = piVar6 + 0x10;
    } while (piVar6 != (int *)(param_1 + ((param_4 - 1) + param_3 * 0x10) * 4));
    iVar1 = 0x10 - LZCOUNT(uVar10);
    iVar3 = 0x10 - LZCOUNT(uVar8);
  }
  iVar7 = param_2 + param_4 * 4;
  *(int *)(iVar7 + -4) = iVar1;
  *(int *)(iVar7 + 0x1c) = iVar3;
  if ((int)param_4 < 2) {
    local_bc = 0;
  }
  else {
    iVar1 = (param_4 + 0x3ffffffe) * 4;
    local_c4 = 1;
    param_1 = param_1 + iVar1;
    local_bc = 0;
    local_c8 = (int *)(param_2 + iVar1);
    do {
      if (param_3 < 1) {
        uVar8 = 0;
        iVar1 = 0;
        iVar3 = 0;
        iVar7 = 0;
        *local_c8 = 0;
        local_c8[8] = 0;
      }
      else {
        uVar10 = 0x8000;
        iVar3 = 0;
        iVar1 = param_1;
        uVar8 = uVar10;
        do {
          uVar4 = *(uint *)(param_1 + iVar3 * 8);
          uVar2 = *(uint *)(iVar1 + 0x20);
          iVar9 = (uVar4 ^ (int)uVar4 >> 0x1f) - ((int)uVar4 >> 0x1f);
          iVar7 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
          *(int *)(iVar3 + (int)local_ac) = ((int)uVar4 >> 1) + ((int)uVar2 >> 1);
          *(int *)((int)local_ac + iVar3 + 4) = ((int)uVar4 >> 1) - ((int)uVar2 >> 1);
          if (iVar9 != 0) {
            uVar8 = uVar8 | iVar9 - 1U;
          }
          if (iVar7 != 0) {
            uVar10 = uVar10 | iVar7 - 1U;
          }
          iVar3 = iVar3 + 8;
          iVar1 = iVar1 + 0x40;
        } while (iVar3 != param_3 * 8);
        iVar1 = 0x10 - LZCOUNT(uVar10);
        uVar10 = 0x8000;
        *local_c8 = 0x10 - LZCOUNT(uVar8);
        uVar8 = 0x8000;
        local_c8[8] = iVar1;
        piVar6 = local_ac;
        do {
          iVar3 = *piVar6;
          iVar7 = piVar6[1];
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar7 < 0) {
            iVar7 = -iVar7;
          }
          if (iVar3 != 0) {
            uVar8 = uVar8 | iVar3 - 1U;
          }
          if (iVar7 != 0) {
            uVar10 = uVar10 | iVar7 - 1U;
          }
          piVar6 = piVar6 + 2;
        } while (piVar6 != local_ac + param_3 * 2);
        iVar7 = 0x10 - LZCOUNT(uVar8);
        iVar3 = 0x10 - LZCOUNT(uVar10);
        uVar8 = iVar3 + iVar7;
      }
      if (uVar8 < (uint)(iVar1 + *local_c8)) {
        *local_c8 = iVar7;
        local_c8[8] = iVar3;
        local_bc = local_bc | 1 << (local_c4 & 0xff);
        if (0 < param_3) {
          iVar3 = 0;
          iVar1 = param_1;
          do {
            uVar5 = *(undefined4 *)((int)local_ac + iVar3 + 4);
            *(undefined4 *)(param_1 + iVar3 * 8) = *(undefined4 *)(iVar3 + (int)local_ac);
            iVar3 = iVar3 + 8;
            *(undefined4 *)(iVar1 + 0x20) = uVar5;
            iVar1 = iVar1 + 0x40;
          } while (param_3 * 8 != iVar3);
        }
      }
      param_1 = param_1 + -4;
      local_c4 = local_c4 + 1;
      local_c8 = local_c8 + -1;
    } while (param_4 != local_c4);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_bc);
  }
  return;
}
