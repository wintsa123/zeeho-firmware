// 功能：实现 USERNOTICE_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：USERNOTICE_new
// 地址：0x16a930
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

USERNOTICE * USERNOTICE_new(void)

{
  USERNOTICE *pUVar1;

  pUVar1 = (USERNOTICE *)ASN1_item_new((ASN1_ITEM *)USERNOTICE_it);
  return pUVar1;
}
