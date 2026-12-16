// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41e635d0、DAT_41e635c8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41e0a204
// 地址：0x41e0a204
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0a204(uint param_1,int param_2)

{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;

  if ((param_1 < (uint)DAT_41e635d0[4]) || ((uint)DAT_41e635d0[5] <= param_1)) {
    uVar9 = 0;
    uVar3 = DAT_41e635c8 - 1;
    do {
      while( true ) {
        uVar5 = uVar9 + uVar3 >> 1;
        piVar8 = (int *)(uVar5 * 0x18 + DAT_41e635cc);
        if ((uint)piVar8[4] <= param_1) break;
        uVar3 = uVar5 - 1;
        if (uVar3 < uVar9) goto LAB_41e0a24e;
      }
      uVar9 = uVar5 + 1;
      if (param_1 < (uint)piVar8[5]) {
        DAT_41e635d0 = piVar8;
        break;
      }
    } while (uVar9 <= uVar3);
LAB_41e0a24e:
    piVar6 = DAT_41e635d4;
  }
  else {
    piVar6 = DAT_41e635d0;
    piVar8 = DAT_41e635d0;
  }
  if (param_2 == 0) {
    lVar2 = (ulonglong)(param_1 - *piVar6 >> 1) * (ulonglong)(uint)piVar6[2];
    uVar3 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) << 0x10;
    if (uVar3 < (uint)piVar8[1]) {
      iVar4 = uVar3 * 2;
      sVar1 = *(short *)(piVar8[3] + iVar4);
      if (sVar1 != -1) {
        *(short *)(piVar8[3] + iVar4) = sVar1 + 1;
        return;
      }
    }
    else {
      *(short *)DAT_41e635d4[3] = *(short *)DAT_41e635d4[3] + 1;
    }
  }
  else {
    lVar2 = (ulonglong)(param_1 - *piVar6 >> 2) * (ulonglong)(uint)piVar6[2];
    uVar3 = (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) << 0x10;
    if ((uint)piVar8[1] <= uVar3) {
      *(int *)DAT_41e635d4[3] = *(int *)DAT_41e635d4[3] + 1;
      return;
    }
    iVar4 = uVar3 * 4;
    iVar7 = *(int *)(piVar8[3] + iVar4);
    if (iVar7 != -1) {
      *(int *)(piVar8[3] + iVar4) = iVar7 + 1;
      return;
    }
  }
  return;
}
