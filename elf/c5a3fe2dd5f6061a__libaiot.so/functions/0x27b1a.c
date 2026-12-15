// 功能：实现 mbedtls_ssl_sig_from_pk_alg：处理相关业务逻辑；根据条件分支处理，返回处理结果。
// 名称：mbedtls_ssl_sig_from_pk_alg
// 地址：0x27b1a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

bool mbedtls_ssl_sig_from_pk_alg(int param_1)

{
  if ((param_1 == 2) || (param_1 == 4)) {
    return (bool)3;
  }
  return param_1 == 1;
}
