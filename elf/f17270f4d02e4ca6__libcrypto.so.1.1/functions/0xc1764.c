// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c1180，返回处理结果。
// 名称：FUN_000c1764
// 地址：0xc1764
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000c1764(void)

{
  int iVar1;

  iVar1 = FUN_000c1180();
  return iVar1 == -1;
}
