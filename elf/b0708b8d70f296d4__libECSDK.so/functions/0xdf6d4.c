// 功能：通过过程链接表转发对 PKCS5_PBKDF2_HMAC 的调用。
// 名称：PKCS5_PBKDF2_HMAC
// 地址：0xdf6d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS5_PBKDF2_HMAC(char *pass,int passlen,uchar *salt,int saltlen,int iter,EVP_MD *digest,
                     int keylen,uchar *out)

{
  int iVar1;

  iVar1 = PKCS5_PBKDF2_HMAC(pass,passlen,salt,saltlen,iter,digest,keylen,out);
  return iVar1;
}
