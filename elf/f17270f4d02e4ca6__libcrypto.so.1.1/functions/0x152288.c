// 功能：实现 TS_MSG_IMPRINT_print_bio：输出日志或调试信息；调用 TS_X509_ALGOR_print_bio、BIO_printf、ASN1_STRING_get0_data、ASN1_STRING_length、BIO_dump_indent，使用字符串 "Message data: "，返回处理结果。
// 名称：TS_MSG_IMPRINT_print_bio
// 地址：0x152288
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 TS_MSG_IMPRINT_print_bio(BIO *param_1,undefined4 *param_2)

{
  char *bytes;
  int len;
  ASN1_STRING *x;

  TS_X509_ALGOR_print_bio(param_1,*param_2);
  BIO_printf(param_1,"Message data:\n");
  x = (ASN1_STRING *)param_2[1];
  bytes = (char *)ASN1_STRING_get0_data(x);
  len = ASN1_STRING_length(x);
  BIO_dump_indent(param_1,bytes,len,4);
  return 1;
}
