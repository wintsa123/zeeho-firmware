// 功能：实现 ASN1_unpack_string：处理相关业务逻辑；调用 ERR_put_error，使用字符串 "asn_pack.c"，根据条件分支处理，返回处理结果。
// 名称：ASN1_unpack_string
// 地址：0x213fdc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * ASN1_unpack_string(ASN1_STRING *oct,undefined1 *d2i)

{
  void *pvVar1;
  uchar *local_14 [2];

  local_14[0] = oct->data;
  pvVar1 = (void *)(*(code *)d2i)(0,local_14,oct->length);
  if (pvVar1 == (void *)0x0) {
    ERR_put_error(0xd,0x88,0x6e,"asn_pack.c",0x79);
    return (void *)0x0;
  }
  return pvVar1;
}
