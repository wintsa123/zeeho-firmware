// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "EVENT_RFCOMM_REGISTER_UUID"，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00011980
// 地址：0x11980
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

char * FUN_00011980(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;

  switch(param_2) {
  case 0:
    pcVar1 = "EVENT_RFCOMM_REGISTER_UUID";
    break;
  case 1:
    pcVar1 = "EVENT_RFCOMM_UNREGISTER_UUID";
    break;
  case 2:
    pcVar1 = "EVENT_RFCOMM_CONNECT";
    break;
  case 3:
    pcVar1 = "EVENT_RFCOMM_DISCONNECT";
    break;
  case 4:
    pcVar1 = "EVENT_RFCOMM_DATA_IND";
    break;
  default:
    pcVar1 = "UNKNOWN_EVENT_ID";
  }
  return pcVar1;
}
