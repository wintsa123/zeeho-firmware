// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __gnu_mcount_nc，操作全局量 LAB_000119b2，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011964
// 地址：0x11964
// 组件：dfbdump
// 反编译器：Ghidra 12.2

int FUN_00011964(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;

  uVar8 = __gnu_mcount_nc();
  iVar1 = 0;
  iVar2 = 0;
  do {
    if (*(int *)((int)uVar8 + 0x1c8) <= iVar2) {
      return iVar1;
    }
    iVar7 = *(int *)(*(int *)((int)uVar8 + 0x194) + iVar2 * 4);
    iVar3 = 0;
    for (iVar4 = 0;
        (iVar4 < *(int *)(iVar7 + 0xe0) &&
        (iVar5 = *(int *)(*(int *)(iVar7 + 0xdc) + iVar4 * 4), iVar5 != 0)); iVar4 = iVar4 + 1) {
      iVar6 = *(int *)(*(int *)(iVar5 + 0xdc) + 8);
      if ((int)((ulonglong)uVar8 >> 0x20) == 0) {
        if (iVar6 == 0) goto LAB_000119b2;
      }
      else if (iVar6 != 0) {
LAB_000119b2:
        iVar3 = iVar3 + *(int *)(iVar5 + 0xd0);
      }
    }
    iVar1 = iVar1 + iVar3;
    iVar2 = iVar2 + 1;
  } while( true );
}
