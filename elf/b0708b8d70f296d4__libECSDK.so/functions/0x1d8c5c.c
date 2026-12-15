// 功能：实现 i2d_re_X509_tbs：处理相关业务逻辑；调用 ASN1_item_i2d，读写参数对象字段。
// 名称：i2d_re_X509_tbs
// 地址：0x1d8c5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void i2d_re_X509_tbs(undefined4 *param_1,uchar **param_2)

{
  ASN1_VALUE *val;

  val = (ASN1_VALUE *)*param_1;
  *(undefined4 *)(val + 0x30) = 1;
  ASN1_item_i2d(val,param_2,(ASN1_ITEM *)X509_CINF_it);
  return;
}
