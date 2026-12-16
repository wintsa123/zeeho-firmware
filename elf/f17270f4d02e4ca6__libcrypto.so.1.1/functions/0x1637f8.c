// 功能：实现 X509_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：X509_new
// 地址：0x1637f8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * X509_new(void)

{
  X509 *pXVar1;

  pXVar1 = (X509 *)ASN1_item_new((ASN1_ITEM *)X509_it);
  return pXVar1;
}
