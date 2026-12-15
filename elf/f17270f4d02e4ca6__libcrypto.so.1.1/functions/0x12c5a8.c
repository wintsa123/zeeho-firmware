// 功能：实现 PKCS7_add_attrib_content_type：设置、写入或发送数据；调用 PKCS7_get_signed_attribute、OBJ_nid2obj、PKCS7_add_signed_attribute，根据条件分支处理，返回处理结果。
// 名称：PKCS7_add_attrib_content_type
// 地址：0x12c5a8
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_add_attrib_content_type(PKCS7_SIGNER_INFO *si,ASN1_OBJECT *coid)

{
  ASN1_TYPE *pAVar1;
  int iVar2;

  pAVar1 = PKCS7_get_signed_attribute(si,0x32);
  if (pAVar1 != (ASN1_TYPE *)0x0) {
    return 0;
  }
  if (coid == (ASN1_OBJECT *)0x0) {
    coid = OBJ_nid2obj(0x15);
  }
  iVar2 = PKCS7_add_signed_attribute(si,0x32,6,coid);
  return iVar2;
}
