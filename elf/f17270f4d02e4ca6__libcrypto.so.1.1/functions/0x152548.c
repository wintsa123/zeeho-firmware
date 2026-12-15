// 功能：将调用转交给 X509V3_get_d2i。
// 名称：TS_REQ_get_ext_d2i
// 地址：0x152548
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void TS_REQ_get_ext_d2i(int param_1,int param_2,int *param_3,int *param_4)

{
  X509V3_get_d2i(*(stack_st_X509_EXTENSION **)(param_1 + 0x14),param_2,param_3,param_4);
  return;
}
