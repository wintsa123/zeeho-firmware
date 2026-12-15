// 功能：通过过程链接表转发对 PKCS5_pbe_set0_algor 的调用。
// 名称：PKCS5_pbe_set0_algor
// 地址：0xe6494
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS5_pbe_set0_algor(X509_ALGOR *algor,int alg,int iter,uchar *salt,int saltlen)

{
  int iVar1;

  iVar1 = PKCS5_pbe_set0_algor(algor,alg,iter,salt,saltlen);
  return iVar1;
}
