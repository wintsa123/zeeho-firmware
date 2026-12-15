// 功能：实现 CT_POLICY_EVAL_CTX_free：清理、释放相关资源或注销对象；调用 X509_free、CRYPTO_free，根据条件分支处理。
// 名称：CT_POLICY_EVAL_CTX_free
// 地址：0xa4130
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CT_POLICY_EVAL_CTX_free(undefined4 *param_1)

{
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  X509_free((X509 *)*param_1);
  X509_free((X509 *)param_1[1]);
  CRYPTO_free(param_1);
  return;
}
