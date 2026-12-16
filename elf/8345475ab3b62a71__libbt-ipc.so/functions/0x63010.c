// 功能：初始化 SDP 客户端解析会话：清零会话、设初始状态、记录待发送查询/地址并打印状态调试信息。
// 名称：sdp_parser_init
// 地址：0x63010
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* sdp_parser_init(sdpc_session_t*) */

void sdp_parser_init(sdpc_session_t *param_1)

{
  char *pcVar1;

  memset(param_1 + 0x34,0,0x22c);
  de_state_init(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x48) = 1;
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x14);
  if (*(int *)(param_1 + 0x14) != 0) {
    return;
  }
  switch(*(undefined4 *)(param_1 + 4)) {
  case 0:
    pcVar1 = "standby";
    break;
  case 1:
    pcVar1 = "connecting";
    break;
  case 2:
    pcVar1 = "w2send";
    break;
  case 3:
    pcVar1 = "w4resp";
    break;
  case 4:
    pcVar1 = "compl";
    break;
  default:
    pcVar1 = "unknown";
  }
  bw_debug(0,"SDPC %s peek head null,stat:%s","sdp_parser_init",pcVar1);
  return;
}
