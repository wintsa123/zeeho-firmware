// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e1cb70，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e1cbd8
// 地址：0x41e1cbd8
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e1cbd8(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (*(int *)(iVar1 + param_2 * 4) << 0x1f < 0) {
    return;
  }
  FUN_41e1cb70();
  *(undefined4 *)(iVar1 + param_2 * 4) = *(undefined4 *)(param_1 + 0xc);
  *(uint *)(param_1 + 0xc) = param_2 << 1 | 1;
  return;
}
