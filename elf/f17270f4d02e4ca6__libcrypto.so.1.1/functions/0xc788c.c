// 功能：实现 d2i_ECPKParameters：处理相关业务逻辑；调用 FUN_000c6ae8、ERR_put_error、ECPKPARAMETERS_free、EC_GROUP_new_from_ecpkparameters、EC_GROUP_clear_free，使用字符串 "crypto/ec/ec_asn1.c"，根据条件分支处理，读写参数对象字段。
// 名称：d2i_ECPKParameters
// 地址：0xc788c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_GROUP * d2i_ECPKParameters(EC_GROUP **param_1,uchar **in,long len)

{
  int iVar1;
  EC_GROUP *pEVar2;
  uchar *local_1c [2];

  local_1c[0] = *in;
  iVar1 = FUN_000c6ae8(0,local_1c);
  if (iVar1 == 0) {
    ERR_put_error(0x10,0x91,0x75,"crypto/ec/ec_asn1.c",0x354);
    ECPKPARAMETERS_free(0);
    pEVar2 = (EC_GROUP *)0x0;
  }
  else {
    pEVar2 = (EC_GROUP *)EC_GROUP_new_from_ecpkparameters();
    if (pEVar2 == (EC_GROUP *)0x0) {
      ERR_put_error(0x10,0x91,0x7f,"crypto/ec/ec_asn1.c",0x35a);
      ECPKPARAMETERS_free(iVar1);
    }
    else {
      if (param_1 != (EC_GROUP **)0x0) {
        EC_GROUP_clear_free(*param_1);
        *param_1 = pEVar2;
      }
      ECPKPARAMETERS_free(iVar1);
      *in = local_1c[0];
    }
  }
  return pEVar2;
}
