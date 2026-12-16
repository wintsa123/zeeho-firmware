// 功能：通过过程链接表转发对 PEM_write_bio_PKCS8PrivateKey 的调用。
// 名称：PEM_write_bio_PKCS8PrivateKey
// 地址：0xe67d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_write_bio_PKCS8PrivateKey
              (BIO *param_1,EVP_PKEY *param_2,EVP_CIPHER *param_3,char *param_4,int param_5,
              undefined1 *param_6,void *param_7)

{
  int iVar1;

  iVar1 = PEM_write_bio_PKCS8PrivateKey(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return iVar1;
}
