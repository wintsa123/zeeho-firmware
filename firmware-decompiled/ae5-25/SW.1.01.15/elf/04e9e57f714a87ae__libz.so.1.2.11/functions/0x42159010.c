// 功能：功能未能确认。
// 名称：inflateSyncPoint
// 地址：0x42159010
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

uint inflateSyncPoint(int param_1)

{
  int *piVar1;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) ||
     (((piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0 || (param_1 != *piVar1)) ||
      (0x1f < piVar1[1] - 0x3f34U)))) {
    return 0xfffffffe;
  }
  if (piVar1[1] == 0x3f41) {
    return (uint)(piVar1[0x10] == 0);
  }
  return 0;
}
