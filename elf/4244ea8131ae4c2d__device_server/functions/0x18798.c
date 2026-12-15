// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00018798
// 地址：0x18798
// 组件：device_server
// 反编译器：Ghidra 12.2

int FUN_00018798(int *param_1)

{
  int iVar1;

  iVar1 = 0;
  if (*param_1 != 0) {
    iVar1 = *(int *)(*param_1 + -0xc);
  }
  return iVar1 + -1;
}
