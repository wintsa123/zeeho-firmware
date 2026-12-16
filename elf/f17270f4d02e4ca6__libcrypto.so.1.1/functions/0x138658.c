// 功能：实现 RSA_blinding_off：处理相关业务逻辑；调用 BN_BLINDING_free。
// 名称：RSA_blinding_off
// 地址：0x138658
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RSA_blinding_off(RSA *rsa)

{
  BN_BLINDING_free(rsa->mt_blinding);
  rsa->mt_blinding = (BN_BLINDING *)0x0;
  rsa->_method_mod_n = (BN_MONT_CTX *)((uint)rsa->_method_mod_n & 0xfffffff7 | 0x80);
  return;
}
