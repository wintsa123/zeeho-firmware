// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dc2ab8
// 地址：0x41dc2ab8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dc2ab8(int param_1)

{
  int iVar1;

  if (*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x14)) {
    iVar1 = *(uint *)(param_1 + 0x14) - *(int *)(param_1 + 0xc);
  }
  else {
    iVar1 = *(uint *)(param_1 + 8) - *(int *)(param_1 + 0xc);
  }
  return iVar1;
}
