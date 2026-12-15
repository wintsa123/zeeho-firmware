// 功能：实现 PEM_ASN1_read：查询、读取或获取所需数据；调用 BIO_s_file、BIO_new、ERR_put_error、BIO_ctrl、PEM_ASN1_read_bio，使用字符串 "crypto/pem/pem_lib.c"，根据条件分支处理，返回处理结果。
// 名称：PEM_ASN1_read
// 地址：0x1263cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * PEM_ASN1_read(undefined1 *d2i,char *name,FILE *fp,void **x,undefined1 *cb,void *u)

{
  BIO_METHOD *type;
  BIO *bp;
  void *pvVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(9,0x66,7,"crypto/pem/pem_lib.c",0x71);
    pvVar1 = (void *)0x0;
  }
  else {
    BIO_ctrl(bp,0x6a,0,fp);
    pvVar1 = PEM_ASN1_read_bio(d2i,name,bp,x,cb,u);
    BIO_free(bp);
  }
  return pvVar1;
}
