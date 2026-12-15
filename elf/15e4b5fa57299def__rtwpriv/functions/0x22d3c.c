// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f95c，操作全局量 DAT_0003ef20、DAT_0003ef2c，返回处理结果。
// 名称：FUN_00022d3c
// 地址：0x22d3c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_00022d3c(uint param_1)

{
  int iVar1;

  iVar1 = FUN_0002f95c((param_1 & DAT_0003ef20) - 0x18,0xc);
  return iVar1 + DAT_0003ef2c;
}
