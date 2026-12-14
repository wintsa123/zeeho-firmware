// 功能：实现 inflateCodesUsed：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x14d，返回处理结果。
// 名称：inflateCodesUsed
// 地址：0x421592ac
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

int inflateCodesUsed(int param_1)

{
  int *piVar1;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0x20) == 0)) || (*(int *)(param_1 + 0x24) == 0)) ||
     (((piVar1 = *(int **)(param_1 + 0x1c), piVar1 == (int *)0x0 || (param_1 != *piVar1)) ||
      (0x1f < piVar1[1] - 0x3f34U)))) {
    return -1;
  }
  return piVar1[0x1c] - (int)(piVar1 + 0x14d) >> 2;
}
