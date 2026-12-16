// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00026158、DAT_00026154，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00011920
// 地址：0x11920
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int * FUN_00011920(int param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    if (DAT_00026158 <= iVar2) {
      return (int *)0x0;
    }
    piVar1 = *(int **)(DAT_00026154 + iVar2 * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 == param_1)) break;
    iVar2 = iVar2 + 1;
  }
  return piVar1;
}
