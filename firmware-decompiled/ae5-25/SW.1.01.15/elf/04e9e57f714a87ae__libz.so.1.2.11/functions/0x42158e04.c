// 功能：实现 inflateGetHeader：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe，返回处理结果。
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
