// 功能：实现 CTLOG_STORE_free：设置、写入或发送数据；调用 OPENSSL_sk_pop_free、CRYPTO_free，根据条件分支处理。
// 名称：CTLOG_STORE_free
// 地址：0xa36f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CTLOG_STORE_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  OPENSSL_sk_pop_free(*param_1,CTLOG_free + 1);
  CRYPTO_free(param_1);
  return;
}
