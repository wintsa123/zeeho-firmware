// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000230ec，读写参数对象字段。
// 名称：FUN_00023126
// 地址：0x23126
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00023126(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2c);
  FUN_000230ec(iVar1 + 0xc);
  FUN_000230ec(iVar1 + 0x110);
  return;
}
