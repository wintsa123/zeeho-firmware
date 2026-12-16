// 功能：内部函数：作为内部辅助例程执行数据处理；调用 BN_new、FUN_000b1406、FUN_000b13bc、FUN_000b1612，操作全局量 LAB_000ab42a、LAB_000ab444，根据条件分支处理，包含循环遍历。
// 名称：FUN_000ab41c
// 地址：0xab41c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ab41c(undefined4 param_1,int *param_2,int *param_3)

{
  BIGNUM *pBVar1;
  int iVar2;
  undefined4 uVar3;

  *param_3 = 0;
  *param_2 = 0;
LAB_000ab42a:
  do {
    pBVar1 = BN_new();
    if ((pBVar1 == (BIGNUM *)0x0) || (iVar2 = FUN_000b1406(pBVar1,param_1), iVar2 < 0)) {
      FUN_000b13bc(pBVar1,0);
      goto LAB_000ab444;
    }
    iVar2 = FUN_000b1612(pBVar1,param_1);
    if (iVar2 == 1) {
      if (*param_2 != 0) {
LAB_000ab492:
        FUN_000b13bc(pBVar1,0);
        goto LAB_000ab48a;
      }
      *param_2 = (int)pBVar1;
    }
    else {
      if ((iVar2 != -1) || (*param_3 != 0)) goto LAB_000ab492;
      *param_3 = (int)pBVar1;
LAB_000ab48a:
      if (*param_2 == 0) goto LAB_000ab42a;
    }
    if (*param_3 != 0) {
LAB_000ab444:
      if ((*param_2 == 0) || (*param_3 == 0)) {
        FUN_000b13bc(*param_2,0);
        FUN_000b13bc(*param_3,0);
        uVar3 = 0xffffffff;
        *param_3 = 0;
        *param_2 = 0;
      }
      else {
        uVar3 = 0;
      }
      return uVar3;
    }
  } while( true );
}
