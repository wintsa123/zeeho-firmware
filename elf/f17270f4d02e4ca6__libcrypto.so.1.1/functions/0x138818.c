// 功能：实现 RSA_blinding_on：处理相关业务逻辑；调用 RSA_blinding_off、RSA_setup_blinding，根据条件分支处理，返回处理结果。
// 名称：RSA_blinding_on
// 地址：0x138818
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_blinding_on(RSA *rsa,BN_CTX *ctx)

{
  BN_BLINDING *pBVar1;

  if (rsa->mt_blinding != (BN_BLINDING *)0x0) {
    RSA_blinding_off(rsa);
  }
  pBVar1 = RSA_setup_blinding(rsa,ctx);
  rsa->mt_blinding = pBVar1;
  if (pBVar1 != (BN_BLINDING *)0x0) {
    rsa->_method_mod_n = (BN_MONT_CTX *)((uint)rsa->_method_mod_n & 0xffffff7f | 8);
  }
  return (uint)(pBVar1 != (BN_BLINDING *)0x0);
}
