// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 d2i_ECParameters、ERR_put_error、EC_KEY_free、EC_KEY_new、OBJ_obj2nid，使用字符串 "crypto/ec/ec_ameth.c"，并访问全局量 LAB_000c5684，根据条件分支处理。
// 名称：FUN_000c564c
// 地址：0xc564c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_KEY * FUN_000c564c(int param_1,ASN1_OBJECT *param_2)

{
  EC_KEY *key;
  int iVar1;
  EC_GROUP *group;
  EC_KEY *pEVar2;
  uchar *local_14;

  if (param_1 == 0x10) {
    local_14 = (uchar *)param_2->nid;
    pEVar2 = d2i_ECParameters((EC_KEY **)0x0,&local_14,(long)param_2->sn);
    if (pEVar2 != (EC_KEY *)0x0) {
      return pEVar2;
    }
    ERR_put_error(0x10,0xdc,0x8e,"crypto/ec/ec_ameth.c",0x67);
    pEVar2 = (EC_KEY *)0x0;
    group = (EC_GROUP *)0x0;
  }
  else {
    if (param_1 != 6) {
      group = (EC_GROUP *)0x0;
      ERR_put_error(0x10,0xdc,0x8e,"crypto/ec/ec_ameth.c",0x7c);
      key = (EC_KEY *)0x0;
      EC_KEY_free((EC_KEY *)0x0);
      goto LAB_000c5684;
    }
    key = EC_KEY_new();
    pEVar2 = key;
    if (key == (EC_KEY *)0x0) {
      ERR_put_error(0x10,0xdc,0x41,"crypto/ec/ec_ameth.c",0x71);
      group = (EC_GROUP *)0x0;
    }
    else {
      iVar1 = OBJ_obj2nid(param_2);
      group = EC_GROUP_new_by_curve_name(iVar1);
      if (group != (EC_GROUP *)0x0) {
        EC_GROUP_set_asn1_flag(group,1);
        iVar1 = EC_KEY_set_group(key,group);
        if (iVar1 != 0) goto LAB_000c5684;
      }
    }
  }
  key = (EC_KEY *)0x0;
  EC_KEY_free(pEVar2);
LAB_000c5684:
  EC_GROUP_free(group);
  return key;
}
