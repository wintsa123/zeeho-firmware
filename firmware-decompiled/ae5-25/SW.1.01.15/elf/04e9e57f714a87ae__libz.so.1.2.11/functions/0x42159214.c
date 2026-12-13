// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：inflateValidate
// 地址：0x42159214
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

undefined4 inflateValidate(int param_1,int param_2)

{
  int *piVar1;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) ||
     (((piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0 || (param_1 != *piVar1)) ||
      (0x1f < piVar1[1] - 0x3f34U)))) {
    return 0xfffffffe;
  }
  if (param_2 == 0) {
    piVar1[3] = piVar1[3] & 0xfffffffb;
    return 0;
  }
  piVar1[3] = piVar1[3] | 4;
  return 0;
}
