// 功能：把 HTTP/2 错误码编号转换为名称字符串，未知错误码返回 UNKNOWN_ERROR
// 名称：aws_http2_error_code_to_str
// 地址：0x43e2e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_http2_error_code_to_str(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = "NO_ERROR";
    break;
  case 1:
    pcVar1 = "PROTOCOL_ERROR";
    break;
  case 2:
    pcVar1 = "INTERNAL_ERROR";
    break;
  case 3:
    pcVar1 = "FLOW_CONTROL_ERROR";
    break;
  case 4:
    pcVar1 = "SETTINGS_TIMEOUT";
    break;
  case 5:
    pcVar1 = "STREAM_CLOSED";
    break;
  case 6:
    pcVar1 = "FRAME_SIZE_ERROR";
    break;
  case 7:
    pcVar1 = "REFUSED_STREAM";
    break;
  case 8:
    pcVar1 = "CANCEL";
    break;
  case 9:
    pcVar1 = "COMPRESSION_ERROR";
    break;
  case 10:
    pcVar1 = "CONNECT_ERROR";
    break;
  case 0xb:
    pcVar1 = "ENHANCE_YOUR_CALM";
    break;
  case 0xc:
    pcVar1 = "INADEQUATE_SECURITY";
    break;
  case 0xd:
    pcVar1 = "HTTP_1_1_REQUIRED";
    break;
  default:
    pcVar1 = "UNKNOWN_ERROR";
  }
  return pcVar1;
}
