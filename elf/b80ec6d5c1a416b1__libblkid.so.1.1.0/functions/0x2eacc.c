// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0002eacc
// 地址：0x2eacc
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0002eacc(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0;
  }
  iVar1 = 0;
  do {
    param_1 = param_1 + 1;
    iVar1 = iVar1 + 1;
  } while (*param_1 != 0);
  return iVar1;
}
