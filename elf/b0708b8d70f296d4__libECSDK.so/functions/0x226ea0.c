// 功能：实现 CMS_unsigned_get0_data_by_OBJ：查询、读取或获取所需数据；操作全局量 LAB_000e72b0，返回处理结果。
// 名称：CMS_unsigned_get0_data_by_OBJ
// 地址：0x226ea0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * CMS_unsigned_get0_data_by_OBJ(CMS_SignerInfo *si,ASN1_OBJECT *oid,int lastpos,int type)

{
  void *pvVar1;

  pvVar1 = (void *)(*(code *)&LAB_000e72b0)(*(undefined4 *)(si + 0x18));
  return pvVar1;
}
