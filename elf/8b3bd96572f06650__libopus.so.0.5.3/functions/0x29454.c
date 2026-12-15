// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00029628，操作全局量 DAT_0003bd00，根据条件分支处理，包含循环遍历。
// 名称：FUN_00029454
// 地址：0x29454
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00029454(int *param_1,undefined2 *param_2,int param_3,int param_4)

{
  longlong lVar1;
  undefined2 *puVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_7dc;
  int local_7d8;
  int local_7b8 [4];
  undefined1 local_7a8 [1924];

  local_7b8[2] = param_1[2];
  local_7b8[1] = param_1[1];
  local_7b8[3] = param_1[3];
  local_7b8[0] = *param_1;
  local_7dc = param_3;
  local_7d8 = param_4;
  while( true ) {
    iVar7 = local_7d8;
    if (0x1df < local_7d8) {
      iVar7 = 0x1e0;
    }
    FUN_00029628(param_1 + 4,local_7a8,local_7dc,&DAT_0003bd00,iVar7);
    if (2 < local_7d8) {
      piVar3 = local_7b8;
      iVar8 = iVar7;
      puVar2 = param_2;
      do {
        param_2 = puVar2 + 2;
        lVar1 = (longlong)local_7b8[0];
        iVar5 = piVar3[2];
        local_7b8[0] = piVar3[3];
        iVar9 = (int)((int6)local_7b8[0] * 0x61f +
                      (int6)(int)((uint6)((int6)iVar5 * 0x2054 +
                                         (int6)(int)((uint6)((int6)local_7b8[1] * 0x29f3 +
                                                            (int6)(int)((ulonglong)(lVar1 * 0x1259)
                                                                       >> 0x10) * 0x10000) >> 0x10)
                                         * 0x10000) >> 0x10) * 0x10000 >> 0x15) + 1;
        iVar6 = iVar9 >> 1;
        if (iVar9 < 0x10000) {
          if (iVar6 < -0x8000) {
            uVar4 = 0x8000;
          }
          else {
            uVar4 = (short)iVar6;
          }
        }
        else {
          uVar4 = 0x7fff;
        }
        lVar1 = (longlong)local_7b8[1];
        local_7b8[1] = piVar3[4];
        *puVar2 = uVar4;
        iVar5 = (int)((int6)local_7b8[1] * 0x1259 +
                      (int6)(int)((uint6)((int6)local_7b8[0] * 0x29f3 +
                                         (int6)(int)((uint6)((int6)iVar5 * 0x2054 +
                                                            (int6)(int)((ulonglong)(lVar1 * 0x61f)
                                                                       >> 0x10) * 0x10000) >> 0x10)
                                         * 0x10000) >> 0x10) * 0x10000 >> 0x15) + 1;
        iVar6 = iVar5 >> 1;
        if (iVar5 < 0x10000) {
          if (iVar6 < -0x8000) {
            uVar4 = 0x8000;
          }
          else {
            uVar4 = (short)iVar6;
          }
        }
        else {
          uVar4 = 0x7fff;
        }
        iVar8 = iVar8 + -3;
        puVar2[1] = uVar4;
        piVar3 = piVar3 + 3;
        puVar2 = param_2;
      } while (2 < iVar8);
    }
    local_7d8 = local_7d8 - iVar7;
    local_7dc = local_7dc + iVar7 * 2;
    if (local_7d8 < 1) break;
    local_7b8[0] = local_7b8[iVar7];
    local_7b8[1] = local_7b8[iVar7 + 1];
    local_7b8[2] = local_7b8[iVar7 + 2];
    local_7b8[3] = local_7b8[iVar7 + 3];
  }
  iVar8 = local_7b8[iVar7 + 1];
  iVar6 = local_7b8[iVar7 + 2];
  iVar5 = local_7b8[iVar7 + 3];
  *param_1 = local_7b8[iVar7];
  param_1[1] = iVar8;
  param_1[2] = iVar6;
  param_1[3] = iVar5;
  return;
}
