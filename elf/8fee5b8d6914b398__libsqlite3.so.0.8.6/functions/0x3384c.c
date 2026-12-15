// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_mutex_free、sqlite3_free、FUN_00033834，操作全局量 DAT_00099670、DAT_00099658，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003384c
// 地址：0x3384c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003384c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r6;

  piVar3 = *(int **)(*(int *)(param_1 + 8) + 0x1c);
  if ((piVar3 == (int *)0x0) || (piVar3[7] != 0)) {
    return;
  }
  iVar2 = (*DAT_00099670)();
  if (0x7fff < iVar2) {
    unaff_r6 = iVar2 >> 0xf;
  }
  if (iVar2 < 0x8000) {
    unaff_r6 = 1;
  }
  sqlite3_mutex_free(piVar3[1]);
  if ((short)piVar3[5] != 0) {
    iVar2 = 0;
    do {
      while (-1 < piVar3[3]) {
        iVar1 = iVar2 * 4;
        iVar2 = iVar2 + unaff_r6;
        (*DAT_00099658)(*(undefined4 *)(piVar3[6] + iVar1),piVar3[4]);
        if ((int)(uint)*(ushort *)(piVar3 + 5) <= iVar2) goto LAB_000338b6;
      }
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + unaff_r6;
      sqlite3_free(*(undefined4 *)(piVar3[6] + iVar1));
    } while (iVar2 < (int)(uint)*(ushort *)(piVar3 + 5));
  }
LAB_000338b6:
  sqlite3_free(piVar3[6]);
  if (-1 < piVar3[3]) {
    iVar2 = (*DAT_00099550)();
    if (iVar2 != 0) {
      FUN_00033834(param_1,0x8326);
    }
    piVar3[3] = -1;
  }
  *(undefined4 *)(*piVar3 + 0x1c) = 0;
  sqlite3_free(piVar3);
  return;
}
