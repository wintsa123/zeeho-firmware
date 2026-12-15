// 功能：通过过程链接表转发对 CMS_signed_get0_data_by_OBJ 的调用。
// 名称：CMS_signed_get0_data_by_OBJ
// 地址：0xe435c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CMS_signed_get0_data_by_OBJ(CMS_SignerInfo *si,ASN1_OBJECT *oid,int lastpos,int type)

{
  void *pvVar1;

  pvVar1 = CMS_signed_get0_data_by_OBJ(si,oid,lastpos,type);
  return pvVar1;
}
