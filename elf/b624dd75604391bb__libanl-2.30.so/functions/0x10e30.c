// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000230e8，包含循环遍历。
// 名称：FUN_00010e30
// 地址：0x10e30
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

void FUN_00010e30(int param_1)

{
  int iVar1;

  for (iVar1 = DAT_000230e8; (iVar1 != 0 && (*(int *)(iVar1 + 8) != param_1));
      iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}
