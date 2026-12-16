// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000276b0，返回处理结果。
// 名称：FUN_0002770c
// 地址：0x2770c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0002770c(undefined4 param_1)

{
  undefined1 auStack_2c [4];
  int local_28;
  int aiStack_24 [8];

  FUN_000276b0(auStack_2c,param_1);
  return aiStack_24[local_28] << 2;
}
