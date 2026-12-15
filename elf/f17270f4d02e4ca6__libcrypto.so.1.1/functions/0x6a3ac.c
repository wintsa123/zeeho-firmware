// 功能：实现 X509_NAME_print_ex_fp：输出日志或调试信息；调用 BIO_new_fp、X509_NAME_print、BIO_free、FUN_00069ddc，操作全局量 LAB_00069368_1，根据条件分支处理，返回处理结果。
// 名称：X509_NAME_print_ex_fp
// 地址：0x6a3ac
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_NAME_print_ex_fp(FILE *fp,X509_NAME *nm,int indent,ulong flags)

{
  BIO *bp;
  int iVar1;

  if (flags == 0) {
    bp = BIO_new_fp(fp,0);
    if (bp != (BIO *)0x0) {
      iVar1 = X509_NAME_print(bp,nm,indent);
      BIO_free(bp);
      return iVar1;
    }
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_00069ddc(&LAB_00069368_1,fp,nm,indent,flags);
  }
  return iVar1;
}
