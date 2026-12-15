// 功能：把 TLS 密钥操作类型编号映射为 SIGN、DECRYPT 或未知操作类型字符串
// 名称：aws_tls_key_operation_type_str
// 地址：0x46f09c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

char * aws_tls_key_operation_type_str(int param_1)

{
  char *pcVar1;

  if (param_1 == 1) {
    pcVar1 = "SIGN";
  }
  else if (param_1 == 2) {
    pcVar1 = "DECRYPT";
  }
  else {
    pcVar1 = "<UNKNOWN OPERATION TYPE>";
  }
  return pcVar1;
}
