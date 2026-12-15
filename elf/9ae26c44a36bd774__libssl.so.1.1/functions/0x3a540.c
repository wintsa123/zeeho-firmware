// 功能：读取并返回 param_1 指向的值。
// 名称：SSL_SESSION_get_protocol_version
// 地址：0x3a540
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_SESSION_get_protocol_version(undefined4 *param_1)

{
  return *param_1;
}
