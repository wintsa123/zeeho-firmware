// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003ede8，包含循环遍历，读写参数对象字段。
// 名称：FUN_00021644
// 地址：0x21644
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00021644(int param_1,char param_2)

{
  int iVar1;

  for (iVar1 = 0; *(byte *)(param_1 + iVar1) != 0; iVar1 = iVar1 + 1) {
    (&DAT_0003ede8)[*(byte *)(param_1 + iVar1)] = (char)iVar1 + param_2;
  }
  return;
}
