// 功能：实现 PEM_read_bio_DHparams：查询、读取或获取所需数据；调用 PEM_bytes_read_bio、strcmp、d2i_DHxparams、d2i_DHparams、ERR_put_error，使用字符串 "DH PARAMETERS"，根据条件分支处理，返回处理结果。
// 名称：PEM_read_bio_DHparams
// 地址：0x1283bc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

DH * PEM_read_bio_DHparams(BIO *bp,DH **x,undefined1 *cb,void *u)

{
  int iVar1;
  DH *pDVar2;
  char *local_20;
  uchar *local_1c;
  uchar *local_18;
  long local_14 [2];

  local_20 = (char *)0x0;
  local_1c = (uchar *)0x0;
  local_18 = (uchar *)0x0;
  iVar1 = PEM_bytes_read_bio(&local_18,local_14,&local_20,"DH PARAMETERS",bp,cb,u);
  pDVar2 = (DH *)0x0;
  if (iVar1 != 0) {
    local_1c = local_18;
    iVar1 = strcmp(local_20,"X9.42 DH PARAMETERS");
    if (iVar1 == 0) {
      pDVar2 = (DH *)d2i_DHxparams(x,&local_1c,local_14[0]);
    }
    else {
      pDVar2 = d2i_DHparams(x,&local_1c,local_14[0]);
    }
    if (pDVar2 == (DH *)0x0) {
      ERR_put_error(9,0x8d,0xd,"crypto/pem/pem_pkey.c",0xde);
    }
    CRYPTO_free(local_20);
    CRYPTO_free(local_18);
  }
  return pDVar2;
}
