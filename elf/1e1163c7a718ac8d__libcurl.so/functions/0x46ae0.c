// 功能：实现 curl_multi_strerror：处理相关业务逻辑；调用 curl_multi_perform，使用字符串 "No error"，按多分支选择处理路径，返回处理结果。
// 名称：curl_multi_strerror
// 地址：0x46ae0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

char * curl_multi_strerror(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "No error";
  case 1:
    return "Invalid multi handle";
  case 2:
    return "Invalid easy handle";
  case 3:
    return "Out of memory";
  case 4:
    return "Internal error";
  case 5:
    return "Invalid socket argument";
  case 6:
    return "Unknown option";
  case 7:
    return "The easy handle is already added to a multi handle";
  case 8:
    return "API function called from within callback";
  case 9:
    return "Wakeup is unavailable or failed";
  case 10:
    return "A libcurl function was given a bad argument";
  case 0xb:
    return "Operation was aborted by an application callback";
  case 0xc:
    return "Unrecoverable error in select/poll";
  case 0xffffffff:
    return "Please call curl_multi_perform() soon";
  default:
    return "Unknown error";
  }
}
