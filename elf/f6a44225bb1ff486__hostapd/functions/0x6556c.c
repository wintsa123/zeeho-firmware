// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_00075fac、FUN_00076698、FUN_00075798、FUN_00075834、BN_new，使用字符串 "DPP: Generated random point E-id"，并访问全局量 LAB_0006560c，根据条件分支处理。
// 名称：FUN_0006556c
// 地址：0x6556c
// 组件：hostapd
// 反编译器：Ghidra 12.2

int * FUN_0006556c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  EVP_PKEY *pkey;
  EVP_PKEY *pkey_00;
  EVP_PKEY *pEVar1;
  EVP_PKEY *pEVar2;
  EVP_PKEY *pEVar3;
  int iVar4;
  int iVar5;
  int *piVar6;

  pkey = (EVP_PKEY *)FUN_00075fac();
  if (pkey == (EVP_PKEY *)0x0) {
    piVar6 = (int *)0x0;
    pkey_00 = (EVP_PKEY *)0x0;
    pEVar1 = (EVP_PKEY *)0x0;
    pEVar2 = (EVP_PKEY *)0x0;
    pEVar3 = (EVP_PKEY *)0x0;
    goto LAB_0006560c;
  }
  pkey_00 = (EVP_PKEY *)0x0;
  if ((param_3 == 0) ||
     (pkey_00 = (EVP_PKEY *)FUN_00075fac(param_3,param_4), pkey_00 == (EVP_PKEY *)0x0)) {
    pEVar1 = pkey_00;
    pEVar2 = pkey_00;
    pEVar3 = pkey_00;
  }
  else {
    FUN_00076698(pkey);
    pEVar1 = (EVP_PKEY *)FUN_00075798();
    if (pEVar1 == (EVP_PKEY *)0x0) {
      pEVar2 = (EVP_PKEY *)0x0;
      pEVar3 = (EVP_PKEY *)0x0;
    }
    else {
      pEVar2 = (EVP_PKEY *)FUN_00075834();
      pEVar3 = (EVP_PKEY *)BN_new();
      iVar4 = FUN_00075870(pEVar1);
      iVar5 = FUN_0007587c(pEVar1);
      if (((pEVar2 != (EVP_PKEY *)0x0) && (pEVar3 != (EVP_PKEY *)0x0)) && (iVar4 != 0)) {
        piVar6 = (int *)0x0;
        if (iVar5 == 0) goto LAB_0006560c;
        iVar4 = FUN_000754a2(pEVar3,iVar4);
        if ((iVar4 == 0) && (iVar4 = FUN_000759cc(pEVar1,iVar5,pEVar3,pEVar2), iVar4 == 0)) {
          FUN_00075a82(pEVar1,pEVar2,"DPP: Generated random point E-id");
          piVar6 = (int *)FUN_000342d6(0x18);
          if (piVar6 != (int *)0x0) {
            *piVar6 = (int)pEVar1;
            piVar6[1] = (int)pEVar2;
            pEVar2 = (EVP_PKEY *)0x0;
            piVar6[2] = (int)pkey;
            pEVar1 = (EVP_PKEY *)0x0;
            piVar6[5] = (int)pkey_00;
            pkey = (EVP_PKEY *)0x0;
            pkey_00 = (EVP_PKEY *)0x0;
          }
          goto LAB_0006560c;
        }
      }
    }
  }
  piVar6 = (int *)0x0;
LAB_0006560c:
  FUN_00075882(pEVar2,1);
  EVP_PKEY_free(pkey);
  EVP_PKEY_free(pkey_00);
  FUN_00075458(pEVar3,1);
  FUN_00075762(pEVar1);
  return piVar6;
}
