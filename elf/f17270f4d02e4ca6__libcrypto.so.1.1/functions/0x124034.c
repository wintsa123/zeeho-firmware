// 功能：实现 OCSP_response_create：初始化、分配或创建对象并建立所需关联；调用 OCSP_RESPONSE_new、ASN1_ENUMERATED_set、OCSP_RESPBYTES_new、OBJ_nid2obj、ASN1_item_pack，根据条件分支处理，返回处理结果。
// 名称：OCSP_response_create
// 地址：0x124034
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

OCSP_RESPONSE * OCSP_response_create(int status,OCSP_BASICRESP *bs)

{
  OCSP_RESPONSE *a;
  int iVar1;
  OCSP_RESPBYTES *pOVar2;
  ASN1_OBJECT *pAVar3;
  ASN1_STRING *pAVar4;

  a = OCSP_RESPONSE_new();
  if ((a != (OCSP_RESPONSE *)0x0) &&
     (iVar1 = ASN1_ENUMERATED_set(a->responseStatus,status), iVar1 != 0)) {
    if (bs == (OCSP_BASICRESP *)0x0) {
      return a;
    }
    pOVar2 = OCSP_RESPBYTES_new();
    a->responseBytes = pOVar2;
    if (pOVar2 != (OCSP_RESPBYTES *)0x0) {
      pAVar3 = OBJ_nid2obj(0x16d);
      pOVar2->responseType = pAVar3;
      pAVar4 = ASN1_item_pack(bs,(ASN1_ITEM *)OCSP_BASICRESP_it,&a->responseBytes->response);
      if (pAVar4 != (ASN1_STRING *)0x0) {
        return a;
      }
    }
  }
  OCSP_RESPONSE_free(a);
  return (OCSP_RESPONSE *)0x0;
}
