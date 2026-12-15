// 功能：调用 FUN_00127538 并返回其结果。
// 名称：PEM_bytes_read_bio
// 地址：0x12793c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_bytes_read_bio(uchar **pdata,long *plen,char **pnm,char *name,BIO *bp,undefined1 *cb,void *u
                      )

{
  int iVar1;

  iVar1 = FUN_00127538(pdata);
  return iVar1;
}
