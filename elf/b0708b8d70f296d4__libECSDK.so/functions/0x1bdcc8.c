// 功能：实现 CRYPTO_set_locking_callback：设置、写入或发送数据；调用 OPENSSL_init，操作全局量 DAT_0037270c。
// 名称：CRYPTO_set_locking_callback
// 地址：0x1bdcc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_set_locking_callback(func *func)

{
  OPENSSL_init();
  DAT_0037270c = func;
  return;
}
