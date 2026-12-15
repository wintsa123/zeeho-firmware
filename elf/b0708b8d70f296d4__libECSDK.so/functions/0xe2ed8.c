// 功能：通过过程链接表转发对 PKCS5_pbkdf2_set 的调用。
// 名称：PKCS5_pbkdf2_set
// 地址：0xe2ed8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

X509_ALGOR * PKCS5_pbkdf2_set(int iter,uchar *salt,int saltlen,int prf_nid,int keylen)

{
  X509_ALGOR *pXVar1;

  pXVar1 = PKCS5_pbkdf2_set(iter,salt,saltlen,prf_nid,keylen);
  return pXVar1;
}
