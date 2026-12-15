// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac、FUN_00040212，使用字符串 "ex_data.c"，并访问全局量 DAT_000e4d08，根据条件分支处理。
// 名称：FUN_00052c42
// 地址：0x52c42
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00052c42(void)

{
  undefined4 local_c;

  local_c = 1;
  FUN_000295ac(9,2,"ex_data.c",0x10e);
  if (DAT_000e4d08 == 0) {
    DAT_000e4d08 = FUN_00040212(0x52be3,0x52c1f);
    if (DAT_000e4d08 == 0) {
      local_c = 0;
    }
  }
  FUN_000295ac(10,2,"ex_data.c",0x112);
  return local_c;
}
