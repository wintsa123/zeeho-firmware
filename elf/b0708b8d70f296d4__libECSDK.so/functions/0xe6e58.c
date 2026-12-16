// 功能：通过过程链接表转发对 PKCS5_pbe2_set_iv 的调用。
// 名称：PKCS5_pbe2_set_iv
// 地址：0xe6e58
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ALGOR *
PKCS5_pbe2_set_iv(EVP_CIPHER *cipher,int iter,uchar *salt,int saltlen,uchar *aiv,int prf_nid)

{
  X509_ALGOR *pXVar1;

  pXVar1 = PKCS5_pbe2_set_iv(cipher,iter,salt,saltlen,aiv,prf_nid);
  return pXVar1;
}
