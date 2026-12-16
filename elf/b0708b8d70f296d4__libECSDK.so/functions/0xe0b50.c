// 功能：通过过程链接表转发对 ASN1_item_digest 的调用。
// 名称：ASN1_item_digest
// 地址：0xe0b50
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_item_digest(ASN1_ITEM *it,EVP_MD *type,void *data,uchar *md,uint *len)

{
  int iVar1;

  iVar1 = ASN1_item_digest(it,type,data,md,len);
  return iVar1;
}
