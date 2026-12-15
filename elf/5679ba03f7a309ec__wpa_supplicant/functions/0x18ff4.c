// 功能：通过过程链接表转发对 PKCS5_PBKDF2_HMAC_SHA1 的调用。
// 名称：PKCS5_PBKDF2_HMAC_SHA1
// 地址：0x18ff4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int PKCS5_PBKDF2_HMAC_SHA1
              (char *pass,int passlen,uchar *salt,int saltlen,int iter,int keylen,uchar *out)

{
  int iVar1;

  iVar1 = PKCS5_PBKDF2_HMAC_SHA1(pass,passlen,salt,saltlen,iter,keylen,out);
  return iVar1;
}
