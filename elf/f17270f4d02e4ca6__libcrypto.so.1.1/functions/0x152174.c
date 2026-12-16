// 功能：实现 TS_ext_print_bio：输出日志或调试信息；调用 BIO_printf、X509v3_get_ext_count、X509v3_get_ext、X509_EXTENSION_get_object、i2a_ASN1_OBJECT，使用字符串 "Extensions: "，根据条件分支处理，包含循环遍历。
// 名称：TS_ext_print_bio
// 地址：0x152174
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_ext_print_bio(BIO *param_1,stack_st_X509_EXTENSION *param_2)

{
  int iVar1;
  X509_EXTENSION *ex;
  ASN1_OBJECT *a;
  int iVar2;
  ASN1_OCTET_STRING *v;
  char *param2;
  int loc;

  BIO_printf(param_1,"Extensions:\n");
  iVar1 = X509v3_get_ext_count(param_2);
  if (0 < iVar1) {
    loc = 0;
    do {
      while( true ) {
        ex = X509v3_get_ext(param_2,loc);
        a = X509_EXTENSION_get_object(ex);
        iVar2 = i2a_ASN1_OBJECT(param_1,a);
        if (iVar2 < 0) {
          return 0;
        }
        iVar2 = X509_EXTENSION_get_critical(ex);
        if (iVar2 == 0) {
          param2 = "";
        }
        else {
          param2 = " critical";
        }
        BIO_printf(param_1,":%s\n",param2);
        iVar2 = X509V3_EXT_print(param_1,ex,0,4);
        if (iVar2 == 0) break;
        loc = loc + 1;
        BIO_write(param_1,"\n",1);
        if (iVar1 == loc) {
          return 1;
        }
      }
      loc = loc + 1;
      BIO_printf(param_1,"%4s","");
      v = X509_EXTENSION_get_data(ex);
      ASN1_STRING_print(param_1,v);
      BIO_write(param_1,"\n",1);
    } while (iVar1 != loc);
  }
  return 1;
}
