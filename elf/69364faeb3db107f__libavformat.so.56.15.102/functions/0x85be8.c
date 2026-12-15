// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000ec284，读写参数对象字段。
// 名称：FUN_00085be8
// 地址：0x85be8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00085be8(int param_1)

{
  int iVar1;

  iVar1 = param_1;
  *(int *)(param_1 + 0x58) = DAT_000ec284;
  DAT_000ec284 = iVar1;
  return;
}
