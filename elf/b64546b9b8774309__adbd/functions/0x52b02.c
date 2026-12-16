// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac，使用字符串 "ex_data.c"，并访问全局量 DAT_000e4d04，根据条件分支处理。
// 名称：FUN_00052b02
// 地址：0x52b02
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00052b02(void)

{
  FUN_000295ac(9,2,"ex_data.c",0xcb);
  if (DAT_000e4d04 == (undefined **)0x0) {
    DAT_000e4d04 = &PTR_FUN_00052eea_1_000e293c;
  }
  FUN_000295ac(10,2,"ex_data.c",0xce);
  return;
}
