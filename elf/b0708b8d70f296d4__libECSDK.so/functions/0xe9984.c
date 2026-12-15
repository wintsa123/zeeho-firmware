// 功能：通过过程链接表转发对 X509_PUBKEY_get0_param 的调用。
// 名称：X509_PUBKEY_get0_param
// 地址：0xe9984
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_PUBKEY_get0_param
              (ASN1_OBJECT **ppkalg,uchar **pk,int *ppklen,X509_ALGOR **pa,X509_PUBKEY *pub)

{
  int iVar1;

  iVar1 = X509_PUBKEY_get0_param(ppkalg,pk,ppklen,pa,pub);
  return iVar1;
}
