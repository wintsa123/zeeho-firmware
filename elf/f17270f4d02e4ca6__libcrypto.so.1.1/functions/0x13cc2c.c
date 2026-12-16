// 功能：实现 RSA_print_fp：输出日志或调试信息；调用 BIO_s_file、BIO_new、ERR_put_error、BIO_ctrl、RSA_print，使用字符串 "crypto/rsa/rsa_prn.c"，根据条件分支处理，返回处理结果。
// 名称：RSA_print_fp
// 地址：0x13cc2c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RSA_print_fp(FILE *fp,RSA *r,int offset)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(4,0x74,7,"crypto/rsa/rsa_prn.c",0x16);
    return 0;
  }
  BIO_ctrl(bp,0x6a,0,fp);
  iVar1 = RSA_print(bp,r,offset);
  BIO_free(bp);
  return iVar1;
}
