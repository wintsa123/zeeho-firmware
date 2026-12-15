// 功能：实现 CMS_get1_ReceiptRequest：查询、读取或获取所需数据；调用 OBJ_nid2obj、CMS_signed_get0_data_by_OBJ、ASN1_item_unpack、CMS_ReceiptRequest_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：CMS_get1_ReceiptRequest
// 地址：0x9c81c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 CMS_get1_ReceiptRequest(CMS_SignerInfo *param_1,undefined4 *param_2)

{
  ASN1_OBJECT *oid;
  ASN1_STRING *oct;
  CMS_ReceiptRequest *a;
  undefined4 uVar1;

  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  oid = OBJ_nid2obj(0xd4);
  oct = CMS_signed_get0_data_by_OBJ(param_1,oid,-3,0x10);
  uVar1 = 0;
  if (oct != (ASN1_STRING *)0x0) {
    a = ASN1_item_unpack(oct,(ASN1_ITEM *)CMS_ReceiptRequest_it);
    if (a == (CMS_ReceiptRequest *)0x0) {
      return 0xffffffff;
    }
    if (param_2 == (undefined4 *)0x0) {
      CMS_ReceiptRequest_free(a);
      return 1;
    }
    *param_2 = a;
    uVar1 = 1;
  }
  return uVar1;
}
