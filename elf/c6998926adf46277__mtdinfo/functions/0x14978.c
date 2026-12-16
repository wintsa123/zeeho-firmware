// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、FUN_00014820，使用字符串 "/dev/mtd%d"。
// 名称：FUN_00014978
// 地址：0x14978
// 组件：mtdinfo
// 反编译器：Ghidra 12.2

void FUN_00014978(int param_1)

{
  char acStack_28 [36];

  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_00014820(acStack_28);
  return;
}
