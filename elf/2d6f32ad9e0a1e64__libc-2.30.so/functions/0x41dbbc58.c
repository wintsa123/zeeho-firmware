// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dbbc58
// 地址：0x41dbbc58
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

int FUN_41dbbc58(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x5c);
  if (*(uint *)(iVar1 + 4) < *(uint *)(iVar1 + 0x10)) {
    iVar1 = *(uint *)(iVar1 + 0x10) - *(int *)(iVar1 + 8);
  }
  else {
    iVar1 = *(uint *)(iVar1 + 4) - *(int *)(iVar1 + 8);
  }
  return iVar1 >> 2;
}
