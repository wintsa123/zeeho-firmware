// 功能：实现 inflateValidate：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xfffffffb，返回处理结果。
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
