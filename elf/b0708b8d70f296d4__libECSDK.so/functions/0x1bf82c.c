// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_001bf1cc、CRYPTO_lock、sk_num、CRYPTO_malloc、sk_value，使用字符串 "ex_data.c"，并访问全局量 DAT_00372758，根据条件分支处理。
// 名称：FUN_001bf82c
// 地址：0x1bf82c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001bf82c(undefined4 param_1,undefined4 param_2,CRYPTO_EX_DATA *param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *ptr;
  int local_2c;

  if ((DAT_00372758 != 0) && (iVar1 = FUN_001bf1cc(), iVar1 != 0)) {
    CRYPTO_lock(5,2,"ex_data.c",0x209);
    iVar2 = sk_num(*(_STACK **)(iVar1 + 4));
    if (iVar2 < 1) {
      ptr = (undefined4 *)0x0;
      CRYPTO_lock(6,2,"ex_data.c",0x213);
    }
    else {
      ptr = CRYPTO_malloc(iVar2 * 4,"ex_data.c",0x20c);
      if (ptr == (undefined4 *)0x0) {
        CRYPTO_lock(6,2,"ex_data.c",0x213);
        local_2c = 0;
        do {
          CRYPTO_lock(5,2,"ex_data.c",0x218);
          puVar6 = sk_value(*(_STACK **)(iVar1 + 4),local_2c);
          CRYPTO_lock(6,2,"ex_data.c",0x21a);
          if ((puVar6 != (undefined4 *)0x0) && (puVar6[3] != 0)) {
            pvVar3 = CRYPTO_get_ex_data(param_3,local_2c);
            (*(code *)puVar6[3])(param_2,pvVar3,param_3,local_2c,*puVar6,puVar6[1]);
          }
          local_2c = local_2c + 1;
        } while (iVar2 != local_2c);
      }
      else {
        if (iVar2 < 9) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          puVar6 = ptr + 10;
          do {
            pvVar3 = sk_value(*(_STACK **)(iVar1 + 4),iVar5);
            puVar6[-10] = pvVar3;
            HintPreloadData(puVar6);
            pvVar3 = sk_value(*(_STACK **)(iVar1 + 4),iVar5 + 1);
            puVar6[-9] = pvVar3;
            pvVar3 = sk_value(*(_STACK **)(iVar1 + 4),iVar5 + 2);
            puVar6[-8] = pvVar3;
            pvVar3 = sk_value(*(_STACK **)(iVar1 + 4),iVar5 + 3);
            puVar6[-7] = pvVar3;
            pvVar3 = sk_value(*(_STACK **)(iVar1 + 4),iVar5 + 4);
            puVar6[-6] = pvVar3;
            pvVar3 = sk_value(*(_STACK **)(iVar1 + 4),iVar5 + 5);
            puVar6[-5] = pvVar3;
            pvVar3 = sk_value(*(_STACK **)(iVar1 + 4),iVar5 + 6);
            iVar4 = iVar5 + 7;
            puVar6[-4] = pvVar3;
            iVar5 = iVar5 + 8;
            pvVar3 = sk_value(*(_STACK **)(iVar1 + 4),iVar4);
            puVar6[-3] = pvVar3;
            puVar6 = puVar6 + 8;
          } while (iVar5 != (iVar2 - 9U & 0xfffffff8) + 8);
        }
        puVar6 = ptr + iVar5;
        do {
          iVar4 = iVar5 + 1;
          pvVar3 = sk_value(*(_STACK **)(iVar1 + 4),iVar5);
          *puVar6 = pvVar3;
          iVar5 = iVar4;
          puVar6 = puVar6 + 1;
        } while (iVar4 < iVar2);
        iVar1 = 0;
        CRYPTO_lock(6,2,"ex_data.c",0x213);
        puVar6 = ptr;
        do {
          puVar7 = puVar6 + 1;
          puVar6 = (undefined4 *)*puVar6;
          if ((puVar6 != (undefined4 *)0x0) && (puVar6[3] != 0)) {
            pvVar3 = CRYPTO_get_ex_data(param_3,iVar1);
            (*(code *)puVar6[3])(param_2,pvVar3,param_3,iVar1,*puVar6,puVar6[1]);
          }
          iVar1 = iVar1 + 1;
          puVar6 = puVar7;
        } while (ptr + iVar2 != puVar7);
      }
    }
    CRYPTO_free(ptr);
  }
  sk_free(&param_3->sk->stack);
  param_3->sk = (stack_st_void *)0x0;
  return;
}
