// 功能：将调用转交给 ASN1_d2i_bio。
// 名称：d2i_TS_MSG_IMPRINT_bio
// 地址：0x150ec0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void d2i_TS_MSG_IMPRINT_bio(BIO *param_1,void **param_2)

{
  ASN1_d2i_bio(TS_MSG_IMPRINT_new + 1,d2i_TS_MSG_IMPRINT + 1,param_1,param_2);
  return;
}
