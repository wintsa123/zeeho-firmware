// 功能：实现 d2i_IPAddressRange：处理相关业务逻辑；调用 ASN1_item_d2i，返回处理结果。
// 名称：d2i_IPAddressRange
// 地址：0x1657a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

IPAddressRange * d2i_IPAddressRange(IPAddressRange **a,uchar **in,long len)

{
  IPAddressRange *pIVar1;

  pIVar1 = (IPAddressRange *)ASN1_item_d2i((ASN1_VALUE **)a,in,len,(ASN1_ITEM *)IPAddressRange_it);
  return pIVar1;
}
