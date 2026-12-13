// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x30 处的操作。
// 名称：inflateGetHeader
// 地址：0x42158e04
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateGetHeader(int param_1,int param_2)

{
  int *piVar1;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) ||
     (((piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0 || (param_1 != *piVar1)) ||
      ((0x1f < piVar1[1] - 0x3f34U || (-1 < piVar1[3] << 0x1e)))))) {
    return 0xfffffffe;
  }
  piVar1[9] = param_2;
  *(undefined4 *)(param_2 + 0x30) = 0;
  return 0;
}
