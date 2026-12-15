// 功能：实现 i2d_ECParameters：处理相关业务逻辑；调用 ERR_put_error、ECPKPARAMETERS_new、EC_GROUP_get_asn1_flag、FUN_001c74dc、i2d_ECPKPARAMETERS，使用字符串 "ec_asn1.c"，并访问全局量 LAB_001c7e10，根据条件分支处理。
// 名称：i2d_ECParameters
// 地址：0x1c8454
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int i2d_ECParameters(EC_KEY *key,uchar **out)

{
  undefined4 *puVar1;
  int iVar2;
  ASN1_OBJECT *pAVar3;
  EC_GROUP *group;

  if (key == (EC_KEY *)0x0) {
    ERR_put_error(0x10,0xbe,0x43,"ec_asn1.c",0x520);
    return 0;
  }
  group = *(EC_GROUP **)(key + 4);
  puVar1 = (undefined4 *)ECPKPARAMETERS_new();
  if (puVar1 == (undefined4 *)0x0) {
    ERR_put_error(0x10,0x9c,0x41,"ec_asn1.c",0x292);
    goto LAB_001c7e10;
  }
  iVar2 = EC_GROUP_get_asn1_flag(group);
  if (iVar2 == 0) {
    *puVar1 = 1;
    pAVar3 = (ASN1_OBJECT *)FUN_001c74dc(group);
    puVar1[1] = pAVar3;
joined_r0x001c7e08:
    if (pAVar3 != (ASN1_OBJECT *)0x0) {
      iVar2 = i2d_ECPKPARAMETERS(puVar1,out);
      if (iVar2 == 0) {
        ERR_put_error(0x10,0xbf,0x79,"ec_asn1.c",0x443);
        ECPKPARAMETERS_free(puVar1);
        return 0;
      }
      ECPKPARAMETERS_free(puVar1);
      return iVar2;
    }
  }
  else {
    iVar2 = EC_GROUP_get_curve_name(group);
    if (iVar2 != 0) {
      *puVar1 = 0;
      pAVar3 = OBJ_nid2obj(iVar2);
      puVar1[1] = pAVar3;
      goto joined_r0x001c7e08;
    }
  }
  ECPKPARAMETERS_free(puVar1);
LAB_001c7e10:
  ERR_put_error(0x10,0xbf,0x78,"ec_asn1.c",0x43f);
  return 0;
}
