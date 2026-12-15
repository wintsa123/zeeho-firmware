// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "DISCONNECTED"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_0001191c
// 地址：0x1191c
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

char * FUN_0001191c(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0:
    pcVar1 = "DISCONNECTED";
    break;
  case 1:
    pcVar1 = "CONNECTING";
    break;
  case 2:
    pcVar1 = "CONNECTED";
    break;
  case 3:
    pcVar1 = "DISCONNECTING";
    break;
  default:
    pcVar1 = "UNKNOWN_CONNECTION_STATE";
  }
  return pcVar1;
}
