// 功能：调用 nanosleep 按指定时间暂停执行。
// 名称：FUN_00024f60
// 地址：0x24f60
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00024f60(__time_t param_1,int param_2,undefined4 param_3)

{
  timespec local_10;
  undefined4 uStack_8;

  local_10.tv_nsec = param_2 * 1000;
  local_10.tv_sec = param_1;
  uStack_8 = param_3;
  nanosleep(&local_10,(timespec *)0x0);
  return;
}
