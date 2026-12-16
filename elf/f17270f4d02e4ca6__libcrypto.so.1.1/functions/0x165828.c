// 功能：实现 IPAddressOrRange_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：IPAddressOrRange_new
// 地址：0x165828
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

IPAddressOrRange * IPAddressOrRange_new(void)

{
  IPAddressOrRange *pIVar1;

  pIVar1 = (IPAddressOrRange *)ASN1_item_new((ASN1_ITEM *)IPAddressOrRange_it);
  return pIVar1;
}
