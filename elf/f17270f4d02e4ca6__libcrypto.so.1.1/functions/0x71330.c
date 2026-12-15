// 功能：调用 PKCS5_pbe2_set_iv 并返回其结果。
// 名称：PKCS5_pbe2_set
// 地址：0x71330
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ALGOR * PKCS5_pbe2_set(EVP_CIPHER *cipher,int iter,uchar *salt,int saltlen)

{
  X509_ALGOR *pXVar1;

  pXVar1 = PKCS5_pbe2_set_iv(cipher,iter,salt,saltlen,(uchar *)0x0,-1);
  return pXVar1;
}
