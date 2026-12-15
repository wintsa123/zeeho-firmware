// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00087bd6、LAB_00087c20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00087abc
// 地址：0x87abc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00087abc(int param_1,int param_2,int param_3,int *param_4,byte param_5,int param_6,
                int param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint local_150 [7];
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  uint auStack_128 [65];

  local_150[5] = 0;
  local_150[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_134 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_150[0] = 0xffffffff;
  local_150[1] = 0xffffffff;
  local_150[2] = 0xffffffff;
  local_150[3] = 0xffffffff;
  uVar1 = (uint)param_5;
  local_150[4] = 0xffffffff;
  local_130 = 0;
  uStack_12c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = uVar1;
  if (param_7 == 0xf) {
    for (; (int)uVar7 < param_6; uVar7 = uVar7 + 1 & 0xff) {
      auStack_128[uVar7] = 0;
    }
  }
  else if ((int)uVar1 < param_6) {
    iVar9 = param_4[0xf];
    do {
      uVar2 = uVar7 + 1 & 0xff;
      auStack_128[uVar7] = *(int *)(iVar9 + uVar7 * 4) >> 4;
      uVar7 = uVar2;
    } while ((int)uVar2 < param_6);
  }
  piVar6 = param_4 + 0xf;
  do {
    if ((int)uVar1 < param_6) {
      iVar9 = *param_4;
      uVar7 = uVar1;
      do {
        uVar2 = uVar7 + 1 & 0xff;
        auStack_128[uVar7] = auStack_128[uVar7] + (*(int *)(iVar9 + uVar7 * 4) >> 4);
        uVar7 = uVar2;
      } while ((int)uVar2 < param_6);
    }
    param_4 = param_4 + 1;
  } while (piVar6 != param_4);
  iVar3 = param_6 - uVar1;
  uVar7 = auStack_128[uVar1];
  iVar9 = iVar3;
  if (4 < iVar3) {
    iVar9 = 5;
  }
  local_150[5] = uVar7;
  if (iVar3 < 2) {
    uVar1 = uVar1 + iVar9 & 0xff;
    if ((int)uVar1 < param_6) {
      uVar2 = 0;
      goto LAB_00087bd6;
    }
  }
  else {
    uVar2 = 0;
    uVar10 = 1;
    do {
      local_150[uVar10] = uVar10 + uVar1;
      uVar8 = auStack_128[uVar10 + uVar1];
      local_150[uVar10 + 5] = uVar8;
      if ((int)uVar8 < (int)uVar7) {
        uVar2 = uVar10;
      }
      uVar10 = uVar10 + 1 & 0xff;
      if ((int)uVar8 < (int)uVar7) {
        uVar7 = uVar8;
      }
    } while ((int)uVar10 < iVar9);
    uVar1 = uVar1 + iVar9 & 0xff;
    if (param_6 <= (int)uVar1) goto LAB_00087c20;
LAB_00087bd6:
    do {
      if ((int)uVar7 < (int)auStack_128[uVar1]) {
        local_150[uVar2 + 5] = auStack_128[uVar1];
        local_150[uVar2] = uVar1;
        uVar7 = local_150[5];
        if (1 < iVar3) {
          uVar2 = 0;
          uVar10 = 1;
          do {
            uVar8 = local_150[uVar10 + 5];
            if ((int)uVar8 < (int)uVar7) {
              uVar2 = uVar10;
            }
            uVar10 = uVar10 + 1 & 0xff;
            if ((int)uVar8 < (int)uVar7) {
              uVar7 = uVar8;
            }
          } while ((int)uVar10 < iVar9);
          uVar1 = uVar1 + 1 & 0xff;
          if (param_6 <= (int)uVar1) break;
          goto LAB_00087bd6;
        }
        uVar2 = 0;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while ((int)uVar1 < param_6);
  }
  if (iVar3 < 1) {
    return 0;
  }
LAB_00087c20:
  iVar3 = 0;
  uVar7 = 0;
  do {
    if (0 < param_2) {
      iVar4 = 0;
      uVar1 = 0;
      do {
        iVar5 = uVar1 + param_3;
        uVar1 = uVar1 + 1 & 0xff;
        iVar4 = iVar4 + (*(int *)(*(int *)(param_1 + iVar5 * 4) + local_150[uVar7] * 4) >> 1);
      } while ((int)uVar1 < param_2);
      iVar3 = iVar3 + (iVar4 >> 2);
    }
    uVar7 = uVar7 + 1 & 0xff;
  } while ((int)uVar7 < iVar9);
  return iVar3;
}
