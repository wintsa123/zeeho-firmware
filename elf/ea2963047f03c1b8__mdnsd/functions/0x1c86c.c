// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030ea2，操作全局量 LAB_0001c8ac，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001c86c
// 地址：0x1c86c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001c86c(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar5 = 10;
  do {
    iVar1 = FUN_00030ea2(0xfffe);
    uVar2 = (iVar1 + 1U & 0xff) << 8 | iVar1 + 1U >> 8 & 0xff;
    for (piVar3 = *(int **)(param_1 + 0x2164); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      if (*(ushort *)((int)piVar3 + 0xf2) == uVar2) goto LAB_0001c8ac;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x2b4);
    while( true ) {
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
      if (*(ushort *)((int)puVar4 + 0x16e) == uVar2) break;
      puVar4 = (undefined4 *)*puVar4;
    }
LAB_0001c8ac:
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return;
    }
  } while( true );
}
