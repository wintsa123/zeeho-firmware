// 功能：将调用转交给 ASN1_item_d2i。
// 名称：FUN_000c6ae8
// 地址：0xc6ae8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000c6ae8(ASN1_VALUE **param_1,uchar **param_2,long param_3)

{
  ASN1_item_d2i(param_1,param_2,param_3,(ASN1_ITEM *)ECPKPARAMETERS_it);
  return;
}
