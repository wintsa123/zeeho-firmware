// 功能：实现 ec_GFp_simple_group_get_curve：查询、读取或获取所需数据；调用 BN_copy、BN_CTX_new、BN_CTX_free，根据条件分支处理，读写参数对象字段。
// 名称：ec_GFp_simple_group_get_curve
// 地址：0x2331bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool ec_GFp_simple_group_get_curve
               (int *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  BIGNUM *pBVar1;
  int iVar2;
  bool bVar3;
  code *pcVar4;
  BN_CTX *c;

  if ((param_2 != (BIGNUM *)0x0) &&
     (pBVar1 = BN_copy(param_2,(BIGNUM *)(param_1 + 0x12)), pBVar1 == (BIGNUM *)0x0)) {
    return false;
  }
  if (param_4 == (BIGNUM *)0x0 && param_3 == (BIGNUM *)0x0) {
    return true;
  }
  pcVar4 = *(code **)(*param_1 + 0x94);
  if (pcVar4 == (code *)0x0) {
    if (param_3 != (BIGNUM *)0x0) {
      pBVar1 = BN_copy(param_3,(BIGNUM *)(param_1 + 0x1d));
      if (pBVar1 == (BIGNUM *)0x0) {
        return false;
      }
      if (param_4 == (BIGNUM *)0x0) {
        return true;
      }
    }
    pBVar1 = BN_copy(param_4,(BIGNUM *)(param_1 + 0x22));
    return pBVar1 != (BIGNUM *)0x0;
  }
  c = (BN_CTX *)0x0;
  if (param_5 == (BN_CTX *)0x0) {
    c = BN_CTX_new();
    if (c == (BN_CTX *)0x0) {
      return false;
    }
    pcVar4 = *(code **)(*param_1 + 0x94);
    param_5 = c;
  }
  if (param_3 != (BIGNUM *)0x0) {
    iVar2 = (*pcVar4)(param_1,param_3,param_1 + 0x1d,param_5);
    bVar3 = false;
    if (iVar2 == 0) goto joined_r0x00233278;
    if (param_4 == (BIGNUM *)0x0) {
      bVar3 = true;
      goto joined_r0x00233278;
    }
    pcVar4 = *(code **)(*param_1 + 0x94);
  }
  iVar2 = (*pcVar4)(param_1,param_4,param_1 + 0x22,param_5);
  bVar3 = false;
  if (iVar2 != 0) {
    bVar3 = true;
  }
joined_r0x00233278:
  if (c == (BN_CTX *)0x0) {
    return bVar3;
  }
  BN_CTX_free(c);
  return bVar3;
}
