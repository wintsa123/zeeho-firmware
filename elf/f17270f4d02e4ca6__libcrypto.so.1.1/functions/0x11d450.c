// 功能：实现 CRYPTO_gcm128_tag：处理相关业务逻辑；调用 CRYPTO_gcm128_finish、memcpy，根据条件分支处理，读写参数对象字段。
// 名称：CRYPTO_gcm128_tag
// 地址：0x11d450
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_gcm128_tag(int param_1,void *param_2,size_t param_3)

{
  CRYPTO_gcm128_finish(param_1,0);
  if (0xf < param_3) {
    param_3 = 0x10;
  }
  memcpy(param_2,(void *)(param_1 + 0x40),param_3);
  return;
}
