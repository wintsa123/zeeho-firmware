// 功能：实现 PKCS12_SAFEBAG_create0_pkcs8：初始化、分配或创建对象并建立所需关联；调用 PKCS12_SAFEBAG_new、ERR_put_error、OBJ_nid2obj，使用字符串 "crypto/pkcs12/p12_sbag.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_SAFEBAG_create0_pkcs8
// 地址：0x12bb04
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

PKCS12_SAFEBAG * PKCS12_SAFEBAG_create0_pkcs8(pkcs12_bag_st *param_1)

{
  PKCS12_SAFEBAG *pPVar1;
  ASN1_OBJECT *pAVar2;

  pPVar1 = PKCS12_SAFEBAG_new();
  if (pPVar1 == (PKCS12_SAFEBAG *)0x0) {
    ERR_put_error(0x23,0x71,0x41,"crypto/pkcs12/p12_sbag.c",0x81);
  }
  else {
    pAVar2 = OBJ_nid2obj(0x97);
    pPVar1->type = pAVar2;
    (pPVar1->value).bag = param_1;
  }
  return pPVar1;
}
