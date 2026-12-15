// 功能：实现 BN_GENCB_free：清理、释放相关资源或注销对象；调用 CRYPTO_free，根据条件分支处理。
// 名称：BN_GENCB_free
// 地址：0x90a70
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void BN_GENCB_free(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  CRYPTO_free(param_1);
  return;
}
