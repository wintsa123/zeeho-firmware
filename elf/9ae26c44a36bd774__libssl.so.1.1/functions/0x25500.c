// 功能：实现 SSL_rstate_string_long：处理相关业务逻辑；使用字符串 "read body"，根据条件分支处理，返回处理结果。
// 名称：SSL_rstate_string_long
// 地址：0x25500
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

char * SSL_rstate_string_long(SSL *s)

{
  uchar *puVar1;

  puVar1 = s[3].next_proto_negotiated;
  if (puVar1 == (uchar *)0xf1) {
    return "read body";
  }
  if (puVar1 == (uchar *)0xf2) {
    return "read done";
  }
  if (puVar1 == (uchar *)0xf0) {
    return "read header";
  }
  return "unknown";
}
