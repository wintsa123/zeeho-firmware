// 功能：实现 PEM_read：查询、读取或获取所需数据；调用 BIO_s_file、BIO_new、ERR_put_error、BIO_ctrl、PEM_read_bio，使用字符串 "crypto/pem/pem_lib.c"，根据条件分支处理，返回处理结果。
// 名称：PEM_read
// 地址：0x127494
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PEM_read(FILE *fp,char **name,char **header,uchar **data,long *len)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(9,0x6c,7,"crypto/pem/pem_lib.c",0x2a0);
    return 0;
  }
  BIO_ctrl(bp,0x6a,0,fp);
  iVar1 = PEM_read_bio(bp,name,header,data,len);
  BIO_free(bp);
  return iVar1;
}
