// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 sprintf、FUN_00013c68，使用字符串 "/dev/mtd%d"。
// 名称：FUN_0001410c
// 地址：0x1410c
// 组件：flash_erase
// 反编译器：Ghidra 12.2

void FUN_0001410c(int param_1,undefined4 param_2)

{
  char acStack_28 [32];

  sprintf(acStack_28,"/dev/mtd%d",param_1);
  FUN_00013c68(acStack_28,param_2);
  return;
}
