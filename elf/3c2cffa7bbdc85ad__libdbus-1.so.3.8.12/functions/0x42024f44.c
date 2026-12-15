// 功能：实现 dbus_message_type_to_string：输出日志或调试信息；使用字符串 "method_call"，按多分支选择处理路径，返回处理结果。
// 名称：dbus_message_type_to_string
// 地址：0x42024f44
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

char * dbus_message_type_to_string(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return "method_call";
  case 2:
    return "method_return";
  case 3:
    return "error";
  case 4:
    return "signal";
  default:
    return "invalid";
  }
}
