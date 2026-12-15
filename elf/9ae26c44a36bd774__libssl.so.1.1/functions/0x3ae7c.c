// 功能：实现 SSL_alert_type_string_long：处理相关业务逻辑；使用字符串 "warning"，根据条件分支处理，返回处理结果。
// 名称：SSL_alert_type_string_long
// 地址：0x3ae7c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_alert_type_string_long(int value)

{
  if (value >> 8 == 1) {
    return "warning";
  }
  if (value >> 8 == 2) {
    return "fatal";
  }
  return "unknown";
}
