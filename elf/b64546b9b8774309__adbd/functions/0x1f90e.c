// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac，使用字符串 "err.c"，并访问全局量 DAT_000e3588，根据条件分支处理。
// 名称：FUN_0001f90e
// 地址：0x1f90e
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001f90e(void)

{
  if (DAT_000e3588 == (undefined **)0x0) {
    FUN_000295ac(9,1,"err.c",0x127);
    if (DAT_000e3588 == (undefined **)0x0) {
      DAT_000e3588 = &PTR_FUN_0001fa96_1_000b0d74;
    }
    FUN_000295ac(10,1,"err.c",0x12a);
  }
  return;
}
