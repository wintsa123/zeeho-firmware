// 功能：实现 SRP_user_pwd_free：清理、释放相关资源或注销对象；调用 BN_free、BN_clear_free、CRYPTO_free，根据条件分支处理。
// 名称：SRP_user_pwd_free
// 地址：0x14d900
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SRP_user_pwd_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  BN_free((BIGNUM *)param_1[1]);
  BN_clear_free((BIGNUM *)param_1[2]);
  CRYPTO_free((void *)*param_1);
  CRYPTO_free((void *)param_1[5]);
  CRYPTO_free(param_1);
  return;
}
