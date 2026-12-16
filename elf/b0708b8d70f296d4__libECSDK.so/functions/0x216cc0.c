// 功能：实现 PKCS12_MAKE_KEYBAG：处理相关业务逻辑；调用 PKCS12_SAFEBAG_new、ERR_put_error、OBJ_nid2obj，使用字符串 "p12_add.c"，根据条件分支处理，返回处理结果。
// 名称：PKCS12_MAKE_KEYBAG
// 地址：0x216cc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS12_SAFEBAG * PKCS12_MAKE_KEYBAG(PKCS8_PRIV_KEY_INFO *p8)

{
  PKCS12_SAFEBAG *pPVar1;
  ASN1_OBJECT *pAVar2;

  pPVar1 = PKCS12_SAFEBAG_new();
  if (pPVar1 == (PKCS12_SAFEBAG *)0x0) {
    ERR_put_error(0x23,0x70,0x41,"p12_add.c",99);
  }
  else {
    pAVar2 = OBJ_nid2obj(0x96);
    pPVar1->type = pAVar2;
    (pPVar1->value).bag = (pkcs12_bag_st *)p8;
  }
  return pPVar1;
}
