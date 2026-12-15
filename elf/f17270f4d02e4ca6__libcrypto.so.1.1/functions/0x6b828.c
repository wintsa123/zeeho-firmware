// 功能：实现 ASN1_TYPE_unpack_sequence：处理相关业务逻辑；调用 ASN1_item_unpack，根据条件分支处理，返回处理结果。
// 名称：ASN1_TYPE_unpack_sequence
// 地址：0x6b828
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * ASN1_TYPE_unpack_sequence(ASN1_ITEM *param_1,int *param_2)

{
  void *pvVar1;

  if (((param_2 == (int *)0x0) || (*param_2 != 0x10)) ||
     ((ASN1_STRING *)param_2[1] == (ASN1_STRING *)0x0)) {
    return (void *)0x0;
  }
  pvVar1 = ASN1_item_unpack((ASN1_STRING *)param_2[1],param_1);
  return pvVar1;
}
