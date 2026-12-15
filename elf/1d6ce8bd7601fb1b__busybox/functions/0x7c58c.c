// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_0008f50c、FUN_0007c4b0，操作全局量 DAT_000d9a80、DAT_000d9a98，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007c58c
// 地址：0x7c58c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c58c(void)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  piVar2 = DAT_000d9a80;
  bVar1 = *(byte *)((int)DAT_000d9a80 + 0x51);
  iVar3 = DAT_000d9a80[3];
  iVar5 = 0;
  iVar7 = *DAT_000d9a80 + DAT_000d9a80[9] + DAT_000d9a80[10];
  for (uVar8 = 0; ((int)uVar8 < (int)((uint)bVar1 - iVar3) && (uVar8 < (uint)piVar2[0xd]));
      uVar8 = uVar8 + 1) {
    iVar4 = 0;
    for (iVar6 = 0; iVar9 = iVar7 + iVar6 * 2, iVar6 < (int)(uint)*(byte *)((int)piVar2 + 0x52);
        iVar6 = iVar6 + 1) {
      if (((uint)(iVar6 - piVar2[2]) < (uint)piVar2[0xc]) &&
         ((iVar4 = iVar4 + 1, -1 < DAT_000d9a98 << 0x1b || (*(char *)(iVar7 + iVar6 * 2) != ' '))))
      {
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          thunk_FUN_0008f50c(10);
        }
        while (iVar4 = iVar4 + -1, iVar4 != 0) {
          thunk_FUN_0008f50c(0x20);
        }
        FUN_0007c4b0(iVar9);
        iVar4 = 0;
        iVar5 = 0;
      }
    }
    iVar5 = iVar5 + 1;
    iVar7 = iVar9;
  }
  return;
}
