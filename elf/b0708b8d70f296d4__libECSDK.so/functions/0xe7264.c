// 功能：通过过程链接表转发对 PKCS12_pbe_crypt 的调用。
// 名称：PKCS12_pbe_crypt
// 地址：0xe7264
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uchar * PKCS12_pbe_crypt(X509_ALGOR *algor,char *pass,int passlen,uchar *in,int inlen,uchar **data,
                        int *datalen,int en_de)

{
  uchar *puVar1;

  puVar1 = PKCS12_pbe_crypt(algor,pass,passlen,in,inlen,data,datalen,en_de);
  return puVar1;
}
