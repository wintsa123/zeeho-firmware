// 功能：实现 EC_POINT_hex2point：处理相关业务逻辑；调用 BN_hex2bn、EC_POINT_bn2point、BN_clear_free，根据条件分支处理，返回处理结果。
// 名称：EC_POINT_hex2point
// 地址：0xcc540
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EC_POINT * EC_POINT_hex2point(EC_GROUP *param_1,char *param_2,EC_POINT *param_3,BN_CTX *param_4)

{
  int iVar1;
  EC_POINT *pEVar2;
  BIGNUM *local_14;

  local_14 = (BIGNUM *)0x0;
  iVar1 = BN_hex2bn(&local_14,param_2);
  if (iVar1 == 0) {
    return (EC_POINT *)0x0;
  }
  pEVar2 = EC_POINT_bn2point(param_1,local_14,param_3,param_4);
  BN_clear_free(local_14);
  return pEVar2;
}
