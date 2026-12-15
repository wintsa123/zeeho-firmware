// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000127ce，读写参数对象字段，返回处理结果。
// 名称：FUN_00013f26
// 地址：0x13f26
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

bool FUN_00013f26(int param_1)

{
  int iVar1;

  iVar1 = FUN_000127ce(*(undefined4 *)(param_1 + 0x68));
  return iVar1 == 0x6a6becca;
}
