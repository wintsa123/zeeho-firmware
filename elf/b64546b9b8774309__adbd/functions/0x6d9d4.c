// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000295ac，使用字符串 "eng_list.c"，并访问全局量 DAT_000e4dcc，根据条件分支处理。
// 名称：FUN_0006d9d4
// 地址：0x6d9d4
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0006d9d4(void)

{
  int iVar1;

  FUN_000295ac(9,0x1e,"eng_list.c",0xc4);
  iVar1 = DAT_000e4dcc;
  if (DAT_000e4dcc != 0) {
    *(int *)(DAT_000e4dcc + 0x58) = *(int *)(DAT_000e4dcc + 0x58) + 1;
  }
  FUN_000295ac(10,0x1e,"eng_list.c",0xcb);
  return iVar1;
}
