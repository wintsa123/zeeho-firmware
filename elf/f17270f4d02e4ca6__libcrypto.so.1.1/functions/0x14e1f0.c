// 功能：实现 SRP_create_verifier：初始化、分配或创建对象并建立所需关联；调用 SRP_get_default_gN、RAND_bytes、BN_bin2bn、SRP_create_verifier_BN、BN_bn2bin，使用字符串 "crypto/srp/srp_vfy.c"，并访问全局量 LAB_0014e290，根据条件分支处理。
// 名称：SRP_create_verifier
// 地址：0x14e1f0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined *
SRP_create_verifier(int param_1,int param_2,int *param_3,undefined4 *param_4,int param_5,
                   undefined4 param_6)

{
  int iVar1;
  BIGNUM *a;
  BIGNUM *a_00;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined *num;
  BIGNUM *pBVar6;
  undefined *puVar7;
  BIGNUM *pBVar8;
  BIGNUM *local_13c4;
  BIGNUM *local_13c0;
  uchar *local_13bc;
  BIGNUM *pBStack_13b8;
  BIGNUM *local_13b4;
  uchar auStack_13b0 [2500];
  uchar auStack_9ec [2504];

  pBStack_13b8 = (BIGNUM *)0x0;
  local_13b4 = (BIGNUM *)0x0;
  if ((param_2 != 0 && param_1 != 0) && (param_3 != (int *)0x0 && param_4 != (undefined4 *)0x0)) {
    if (param_5 == 0) {
      puVar4 = (undefined4 *)SRP_get_default_gN(param_6);
      if (puVar4 != (undefined4 *)0x0) {
        local_13c4 = (BIGNUM *)puVar4[2];
        iVar1 = *param_3;
        puVar7 = (undefined *)*puVar4;
        local_13c0 = (BIGNUM *)puVar4[1];
        a = (BIGNUM *)0x0;
        pBVar6 = (BIGNUM *)0x0;
        a_00 = (BIGNUM *)0x0;
        pBVar8 = (BIGNUM *)0x0;
        if (iVar1 != 0) goto LAB_0014e290;
LAB_0014e38e:
        puVar3 = (undefined *)0x0;
        iVar1 = RAND_bytes(auStack_9ec,0x14);
        if (iVar1 < 1) {
          num = puVar3;
          puVar7 = puVar3;
          goto LAB_0014e330;
        }
        pBStack_13b8 = BN_bin2bn(auStack_9ec,0x14,(BIGNUM *)0x0);
LAB_0014e2ae:
        local_13bc = auStack_9ec;
        iVar1 = SRP_create_verifier_BN
                          (param_1,param_2,&pBStack_13b8,&local_13b4,local_13c4,local_13c0);
        if (iVar1 != 0) {
          BN_bn2bin(local_13b4,auStack_13b0);
          iVar2 = BN_num_bits(local_13b4);
          iVar1 = iVar2 + 7;
          if (iVar2 + 7 < 0) {
            iVar1 = iVar2 + 0xe;
          }
          num = (undefined *)((iVar1 >> 3) << 1);
          puVar3 = CRYPTO_malloc((int)num,"crypto/srp/srp_vfy.c",0x278);
          if (puVar3 == (undefined *)0x0) {
            puVar7 = (undefined *)0x0;
          }
          else {
            iVar2 = BN_num_bits(local_13b4);
            iVar1 = iVar2 + 0xe;
            if (-1 < iVar2 + 7) {
              iVar1 = iVar2 + 7;
            }
            FUN_0014d834(puVar3,auStack_13b0,iVar1 >> 3);
            if (*param_3 == 0) {
              pvVar5 = CRYPTO_malloc(0x28,"crypto/srp/srp_vfy.c",0x27f);
              if (pvVar5 == (void *)0x0) {
                puVar7 = (undefined *)0x0;
                goto LAB_0014e330;
              }
              FUN_0014d834(pvVar5,local_13bc,0x14);
              *param_3 = (int)pvVar5;
            }
            *param_4 = puVar3;
            puVar3 = (undefined *)0x0;
          }
          goto LAB_0014e330;
        }
        goto LAB_0014e3b8;
      }
    }
    else {
      iVar1 = FUN_0014d940(auStack_13b0,param_5);
      if (0 < iVar1) {
        a = BN_bin2bn(auStack_13b0,iVar1,(BIGNUM *)0x0);
        iVar1 = FUN_0014d940(auStack_13b0,param_6);
        if (iVar1 < 1) {
          puVar3 = (undefined *)0x0;
          num = (undefined *)0x0;
          puVar7 = (undefined *)0x0;
          a_00 = (BIGNUM *)0x0;
          goto LAB_0014e330;
        }
        a_00 = BN_bin2bn(auStack_13b0,iVar1,(BIGNUM *)0x0);
        iVar1 = *param_3;
        puVar7 = &UNK_001ab818;
        pBVar6 = a;
        pBVar8 = a_00;
        local_13c4 = a;
        local_13c0 = a_00;
        if (iVar1 == 0) goto LAB_0014e38e;
LAB_0014e290:
        iVar1 = FUN_0014d940(auStack_9ec,iVar1);
        a = pBVar6;
        a_00 = pBVar8;
        if (0 < iVar1) {
          pBStack_13b8 = BN_bin2bn(auStack_9ec,iVar1,(BIGNUM *)0x0);
          goto LAB_0014e2ae;
        }
LAB_0014e3b8:
        puVar3 = (undefined *)0x0;
        num = (undefined *)0x0;
        puVar7 = (undefined *)0x0;
        goto LAB_0014e330;
      }
    }
  }
  num = (undefined *)0x0;
  a_00 = (BIGNUM *)0x0;
  a = (BIGNUM *)0x0;
  puVar3 = (undefined *)0x0;
  puVar7 = (undefined *)0x0;
LAB_0014e330:
  BN_free(a);
  BN_free(a_00);
  CRYPTO_clear_free(puVar3,num,"crypto/srp/srp_vfy.c",0x28d);
  BN_clear_free(pBStack_13b8);
  BN_clear_free(local_13b4);
  return puVar7;
}
