// 功能：实现 mbedtls_ssl_sig_hash_set_add：设置、写入或发送数据；根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_ssl_sig_hash_set_add
// 地址：0x27b4a
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void mbedtls_ssl_sig_hash_set_add(int *param_1,int param_2,int param_3)

{
  if (param_2 == 1) {
    if (*param_1 == 0) {
      *param_1 = param_3;
      return;
    }
  }
  else {
    if (param_2 != 4) {
      return;
    }
    if (param_1[1] == 0) {
      param_1[1] = param_3;
    }
  }
  return;
}
