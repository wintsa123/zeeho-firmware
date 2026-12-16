// 功能：调用 FUN_00127c44 并返回其结果。
// 名称：PEM_write_bio_PKCS8PrivateKey_nid
// 地址：0x127d88
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_write_bio_PKCS8PrivateKey_nid
              (BIO *bp,EVP_PKEY *x,int nid,char *kstr,int klen,undefined1 *cb,void *u)

{
  int iVar1;

  iVar1 = FUN_00127c44(bp,x,0,nid,0,kstr,klen,cb,u);
  return iVar1;
}
