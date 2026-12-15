// 功能：调用 FUN_001e3350 并返回其结果。
// 名称：PEM_write_bio_PKCS8PrivateKey_nid
// 地址：0x1e34a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PEM_write_bio_PKCS8PrivateKey_nid
              (BIO *bp,EVP_PKEY *x,int nid,char *kstr,int klen,undefined1 *cb,void *u)

{
  int iVar1;

  iVar1 = FUN_001e3350(bp,x,0,nid,0,kstr,klen,cb,u);
  return iVar1;
}
