// 功能：将调用转交给 ASN1_d2i_fp。
// 名称：d2i_TS_MSG_IMPRINT_fp
// 地址：0x150f08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void d2i_TS_MSG_IMPRINT_fp(FILE *param_1,void **param_2)

{
  ASN1_d2i_fp(TS_MSG_IMPRINT_new + 1,d2i_TS_MSG_IMPRINT + 1,param_1,param_2);
  return;
}
