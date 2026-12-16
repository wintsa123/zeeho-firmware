// 功能：实现 EC_KEY_print_fp：输出日志或调试信息；调用 BIO_s_file、BIO_new、ERR_put_error、BIO_ctrl、EC_KEY_print，使用字符串 "crypto/ec/eck_prn.c"，根据条件分支处理，返回处理结果。
// 名称：EC_KEY_print_fp
// 地址：0xcd5cc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EC_KEY_print_fp(FILE *fp,EC_KEY *key,int off)

{
  BIO_METHOD *type;
  BIO *bp;
  int iVar1;

  type = BIO_s_file();
  bp = BIO_new(type);
  if (bp == (BIO *)0x0) {
    ERR_put_error(0x10,0xb5,0x20,"crypto/ec/eck_prn.c",0x27);
    return 0;
  }
  BIO_ctrl(bp,0x6a,0,fp);
  iVar1 = EC_KEY_print(bp,key,off);
  BIO_free(bp);
  return iVar1;
}
