// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 BN_copy、BN_CTX_new、BN_CTX_free，操作全局量 LAB_000f626e、LAB_000f624e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000f61f4
// 地址：0xf61f4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000f61f4(int *param_1,BIGNUM *param_2,BIGNUM *param_3,BIGNUM *param_4,BN_CTX *param_5)

{
  BIGNUM *pBVar1;
  int iVar2;
  BN_CTX *c;
  code *pcVar3;
  bool bVar4;

  if ((param_2 != (BIGNUM *)0x0) &&
     (pBVar1 = BN_copy(param_2,(BIGNUM *)param_1[9]), pBVar1 == (BIGNUM *)0x0)) {
    return false;
  }
  if (param_3 == (BIGNUM *)0x0 && param_4 == (BIGNUM *)0x0) {
LAB_000f626e:
    c = (BN_CTX *)0x0;
    bVar4 = true;
  }
  else {
    pcVar3 = *(code **)(*param_1 + 0x98);
    if (pcVar3 != (code *)0x0) {
      c = (BN_CTX *)0x0;
      if (param_5 == (BN_CTX *)0x0) {
        c = BN_CTX_new();
        if (c == (BN_CTX *)0x0) {
          return false;
        }
        pcVar3 = *(code **)(*param_1 + 0x98);
        param_5 = c;
      }
      if (param_3 != (BIGNUM *)0x0) {
        iVar2 = (*pcVar3)(param_1,param_3,param_1[0x10],param_5);
        bVar4 = false;
        if ((iVar2 == 0) || (bVar4 = true, param_4 == (BIGNUM *)0x0)) goto LAB_000f624e;
        pcVar3 = *(code **)(*param_1 + 0x98);
      }
      iVar2 = (*pcVar3)(param_1,param_4,param_1[0x11],param_5);
      bVar4 = false;
      if (iVar2 != 0) {
        bVar4 = true;
      }
      goto LAB_000f624e;
    }
    if (param_3 != (BIGNUM *)0x0) {
      pBVar1 = BN_copy(param_3,(BIGNUM *)param_1[0x10]);
      bVar4 = false;
      c = (BN_CTX *)0x0;
      if (pBVar1 == (BIGNUM *)0x0) goto LAB_000f624e;
      if (param_4 == (BIGNUM *)0x0) goto LAB_000f626e;
    }
    pBVar1 = BN_copy(param_4,(BIGNUM *)param_1[0x11]);
    c = (BN_CTX *)0x0;
    bVar4 = pBVar1 != (BIGNUM *)0x0;
  }
LAB_000f624e:
  BN_CTX_free(c);
  return bVar4;
}
