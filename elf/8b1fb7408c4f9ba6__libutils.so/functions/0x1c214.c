// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001c214
// 地址：0x1c214
// 组件：libutils.so
// 反编译器：Ghidra 12.2

int FUN_0001c214(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + -0xc);
  }
  return iVar1 + -1;
}
