// 功能：实现 ec_GFp_simple_get_Jprojective_coordinates_GFp：查询、读取或获取所需数据；调用 BN_copy、BN_CTX_new、BN_CTX_free，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_simple_get_Jprojective_coordinates_GFp
// 地址：0x232798
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GFp_simple_get_Jprojective_coordinates_GFp
               (int *param_1,int param_2,BIGNUM *param_3,BIGNUM *param_4,BIGNUM *param_5,
               BN_CTX *param_6)

{
  int iVar1;
  BIGNUM *pBVar2;
  bool bVar3;
  BN_CTX *c;

  if (*(int *)(*param_1 + 0x94) == 0) {
    if ((param_3 != (BIGNUM *)0x0) &&
       (pBVar2 = BN_copy(param_3,(BIGNUM *)(param_2 + 4)), pBVar2 == (BIGNUM *)0x0)) {
      return false;
    }
    if ((param_4 != (BIGNUM *)0x0) &&
       (pBVar2 = BN_copy(param_4,(BIGNUM *)(param_2 + 0x18)), pBVar2 == (BIGNUM *)0x0)) {
      return false;
    }
    bVar3 = true;
    if (param_5 != (BIGNUM *)0x0) {
      pBVar2 = BN_copy(param_5,(BIGNUM *)(param_2 + 0x2c));
      return pBVar2 != (BIGNUM *)0x0;
    }
  }
  else {
    c = (BN_CTX *)0x0;
    if ((param_6 == (BN_CTX *)0x0) && (c = BN_CTX_new(), param_6 = c, c == (BN_CTX *)0x0)) {
      return false;
    }
    if (((param_3 == (BIGNUM *)0x0) ||
        (iVar1 = (**(code **)(*param_1 + 0x94))(param_1,param_3,param_2 + 4,param_6), iVar1 != 0))
       && ((param_4 == (BIGNUM *)0x0 ||
           (iVar1 = (**(code **)(*param_1 + 0x94))(param_1,param_4,param_2 + 0x18,param_6),
           iVar1 != 0)))) {
      if (param_5 == (BIGNUM *)0x0) {
        bVar3 = true;
      }
      else {
        iVar1 = (**(code **)(*param_1 + 0x94))(param_1,param_5,param_2 + 0x2c,param_6);
        bVar3 = false;
        if (iVar1 != 0) {
          bVar3 = true;
        }
      }
    }
    else {
      bVar3 = false;
    }
    if (c != (BN_CTX *)0x0) {
      BN_CTX_free(c);
    }
  }
  return bVar3;
}
