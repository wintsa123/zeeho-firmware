// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 FUN_0009b650、OPENSSL_sk_num、OPENSSL_sk_value、CMS_RecipientInfo_encrypt、ERR_put_error，使用字符串 "crypto/cms/cms_env.c"，并访问全局量 LAB_0009c5d2，根据条件分支处理。
// 名称：FUN_0009c4d0
// 地址：0x9c4d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * FUN_0009c4d0(int param_1)

{
  BIO *a;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined8 uVar10;

  iVar9 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  a = (BIO *)FUN_0009b650(iVar9);
  if ((a != (BIO *)0x0) && (*(int *)(iVar9 + 0xc) != 0)) {
    uVar6 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
    iVar4 = 0;
    while( true ) {
      iVar2 = OPENSSL_sk_num(uVar6);
      if (iVar2 <= iVar4) break;
      uVar1 = OPENSSL_sk_value(uVar6,iVar4);
      iVar2 = CMS_RecipientInfo_encrypt(param_1,uVar1);
      iVar4 = iVar4 + 1;
      if (iVar2 < 1) {
        ERR_put_error(0x2e,0x7d,0x74,"crypto/cms/cms_env.c",0x364);
        *(undefined4 *)(iVar9 + 0xc) = 0;
        CRYPTO_clear_free(*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),
                          "crypto/cms/cms_env.c",0x36f);
        *(undefined4 *)(iVar9 + 0x10) = 0;
        *(undefined4 *)(iVar9 + 0x14) = 0;
        BIO_free(a);
        return (BIO *)0x0;
      }
    }
    piVar7 = *(int **)(param_1 + 4);
    iVar4 = *piVar7;
    if (iVar4 < 4) {
      puVar8 = (undefined4 *)piVar7[1];
      iVar2 = 0;
      if (puVar8 == (undefined4 *)0x0) {
LAB_0009c5d2:
        if (iVar4 < 3) {
          iVar4 = 0;
          while( true ) {
            iVar2 = OPENSSL_sk_num(piVar7[2]);
            iVar5 = iVar4 + 1;
            if (iVar2 <= iVar4) break;
            piVar3 = (int *)OPENSSL_sk_value(piVar7[2],iVar4);
            if (*piVar3 - 3U < 2) {
              *piVar7 = 3;
              goto LAB_0009c51e;
            }
            iVar4 = iVar5;
            if ((*piVar3 != 0) || (*(int *)piVar3[1] != 0)) {
              *piVar7 = 2;
            }
          }
          if ((piVar7[1] == 0) && (piVar7[4] == 0)) {
            if (*piVar7 != 2) {
              *piVar7 = 0;
            }
          }
          else {
            *piVar7 = 2;
          }
        }
      }
      else {
        while( true ) {
          iVar4 = OPENSSL_sk_num(*puVar8);
          iVar5 = iVar2 + 1;
          if (iVar4 <= iVar2) break;
          piVar3 = (int *)OPENSSL_sk_value(*puVar8);
          iVar4 = *piVar3;
          if (iVar4 == 4) goto LAB_0009c5ac;
          iVar2 = iVar5;
          if ((iVar4 == 3) && (*piVar7 < 3)) {
            *piVar7 = 3;
          }
        }
        iVar4 = 0;
        do {
          iVar2 = OPENSSL_sk_num(puVar8[1],iVar2);
          if (iVar2 <= iVar4) {
            iVar4 = *piVar7;
            goto LAB_0009c5d2;
          }
          uVar10 = OPENSSL_sk_value(puVar8[1],iVar4);
          iVar2 = (int)((ulonglong)uVar10 >> 0x20);
          iVar4 = iVar4 + 1;
        } while (*(int *)uVar10 != 1);
        iVar4 = 4;
LAB_0009c5ac:
        *piVar7 = iVar4;
      }
    }
LAB_0009c51e:
    *(undefined4 *)(iVar9 + 0xc) = 0;
    CRYPTO_clear_free(*(undefined4 *)(iVar9 + 0x10),*(undefined4 *)(iVar9 + 0x14),
                      "crypto/cms/cms_env.c",0x36f);
    *(undefined4 *)(iVar9 + 0x10) = 0;
    *(undefined4 *)(iVar9 + 0x14) = 0;
  }
  return a;
}
