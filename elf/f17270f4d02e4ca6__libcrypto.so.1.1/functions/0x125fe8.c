// 功能：实现 PEM_X509_INFO_read：查询、读取或获取所需数据；调用 BIO_s_file、BIO_new、ERR_put_error、BIO_ctrl、PEM_X509_INFO_read_bio，使用字符串 "crypto/pem/pem_info.c"，根据条件分支处理，返回处理结果。
// 名称：PEM_X509_INFO_read
// 地址：0x125fe8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

stack_st_X509_INFO * PEM_X509_INFO_read(FILE *fp,stack_st_X509_INFO *sk,undefined1 *cb,void *u)

{
  BIO_METHOD *type;
  BIO *bp;
  stack_st_X509_INFO *psVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(9,0x73,7,"crypto/pem/pem_info.c",0x1c);
    psVar1 = (stack_st_X509_INFO *)0x0;
  }
  else {
    BIO_ctrl(bp,0x6a,0,fp);
    psVar1 = PEM_X509_INFO_read_bio(bp,sk,cb,u);
    BIO_free(bp);
  }
  return psVar1;
}
