// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 sqlite3_free、FUN_000431e4，操作全局量 LAB_00043230，根据条件分支处理，包含循环遍历。
// 名称：FUN_000431f8
// 地址：0x431f8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000431f8(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar2 = *param_1;
  iVar4 = param_1[1];
  *(undefined1 *)(iVar4 + 0x13) = 0;
  if ((char)param_1[2] != '\0') {
    if (1 < *(int *)(iVar2 + 0xa0)) {
      if (param_1 == *(int **)(iVar4 + 0x4c)) {
        iVar2 = *(int *)(iVar4 + 0x48);
        *(undefined4 *)(iVar4 + 0x4c) = 0;
        *(ushort *)(iVar4 + 0x16) = *(ushort *)(iVar4 + 0x16) & 0xff9f;
        for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
          *(undefined1 *)(iVar2 + 8) = 1;
        }
      }
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    puVar1 = *(undefined4 **)(iVar4 + 0x48);
    piVar3 = (int *)(iVar4 + 0x48);
    while (puVar1 != (undefined4 *)0x0) {
      if (param_1 == (int *)*puVar1) {
        iVar2 = puVar1[1];
        puVar1 = (undefined4 *)puVar1[3];
        *piVar3 = (int)puVar1;
        if (iVar2 != 1) {
          sqlite3_free();
          puVar1 = (undefined4 *)*piVar3;
        }
      }
      else {
        piVar3 = puVar1 + 3;
        puVar1 = (undefined4 *)puVar1[3];
      }
    }
    if (param_1 == *(int **)(iVar4 + 0x4c)) {
      iVar2 = *(int *)(iVar4 + 0x28);
      *(undefined4 *)(iVar4 + 0x4c) = 0;
      *(ushort *)(iVar4 + 0x16) = *(ushort *)(iVar4 + 0x16) & 0xff9f;
    }
    else {
      iVar2 = *(int *)(iVar4 + 0x28);
      if (iVar2 == 2) {
        *(undefined4 *)(iVar4 + 0x28) = 1;
        *(ushort *)(iVar4 + 0x16) = *(ushort *)(iVar4 + 0x16) & 0xffbf;
        goto LAB_00043230;
      }
    }
    *(int *)(iVar4 + 0x28) = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      *(undefined1 *)(iVar4 + 0x14) = 0;
    }
  }
LAB_00043230:
  *(undefined1 *)(param_1 + 2) = 0;
  if (*(char *)(iVar4 + 0x14) == '\0') {
    FUN_000431e4(iVar4 + 0xc);
    return;
  }
  return;
}
