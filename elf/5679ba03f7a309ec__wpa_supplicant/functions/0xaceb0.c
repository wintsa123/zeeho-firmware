// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、FUN_000ace80、FUN_000b07ba、X509_get_serialNumber、ASN1_STRING_get0_data，使用字符串 "OpenSSL: Certificate Policy %s"，并访问全局量 LAB_000acf3a，根据条件分支处理。
// 名称：FUN_000aceb0
// 地址：0xaceb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000aceb0(undefined4 *param_1,X509 *param_2,undefined4 param_3,undefined4 param_4)

{
  ASN1_INTEGER *x;
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  void *pvVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *__dest;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined1 auStack_19c [32];
  undefined4 local_17c [10];
  undefined4 local_154;
  undefined4 uStack_150;
  int local_14c;
  undefined1 *local_148;
  undefined4 local_144;
  undefined4 auStack_140 [10];
  int local_118;
  undefined4 *local_114;
  int local_110;
  undefined4 local_10c [25];
  undefined4 local_a8 [33];

  piVar11 = (int *)*param_1;
  if (*piVar11 == 0) {
    return;
  }
  memset(&local_154,0,0x48);
  if (((((int)((uint)*(byte *)(param_1 + 0x14) << 0x1e) < 0) || ((int)(param_1[0x1d] << 0x16) < 0))
      || (piVar11[2] != 0)) && (iVar10 = FUN_000ace80(param_2), local_14c = iVar10, iVar10 != 0)) {
    local_10c[0] = *(undefined4 *)(iVar10 + 8);
    local_a8[0] = *(undefined4 *)(iVar10 + 4);
    iVar2 = FUN_000b07ba(1,local_10c,local_a8,auStack_19c);
    if (iVar2 == 0) {
      local_144 = 0x20;
      local_148 = auStack_19c;
    }
  }
  else {
    iVar10 = 0;
  }
  local_154 = param_3;
  uStack_150 = param_4;
  x = X509_get_serialNumber(param_2);
  if (x != (ASN1_INTEGER *)0x0) {
    uVar1 = ASN1_STRING_get0_data();
    iVar2 = ASN1_STRING_length(x);
    FUN_0001faae(local_a8,0x80,uVar1,iVar2);
    local_114 = local_a8;
  }
  pvVar3 = X509_get_ext_d2i(param_2,0x55,(int *)0x0,(int *)0x0);
  iVar12 = 0;
  iVar2 = 0;
  do {
    if (((pvVar3 == (void *)0x0) || (iVar4 = OPENSSL_sk_num(pvVar3), iVar4 <= iVar12)) ||
       (iVar2 == 10)) goto LAB_000acf3a;
    piVar6 = (int *)OPENSSL_sk_value(pvVar3,iVar12);
    iVar4 = *piVar6;
    if ((iVar4 - 1U < 2) || (iVar5 = iVar2, iVar4 == 6)) {
      puVar8 = malloc(*(int *)piVar6[1] + 0xb);
      if (puVar8 == (undefined4 *)0x0) {
LAB_000acf3a:
        OPENSSL_sk_pop_free(pvVar3,GENERAL_NAME_free);
        puVar8 = auStack_140;
        for (iVar12 = 0; iVar12 != iVar2; iVar12 = iVar12 + 1) {
          *puVar8 = local_17c[iVar12];
          puVar8 = puVar8 + 1;
        }
        local_118 = iVar2;
        pvVar3 = X509_get_ext_d2i(param_2,0x59,(int *)0x0,(int *)0x0);
        if (pvVar3 == (void *)0x0) {
          iVar12 = 0;
        }
        else {
          iVar12 = 0;
          for (iVar4 = 0; iVar5 = OPENSSL_sk_num(pvVar3), iVar4 < iVar5; iVar4 = iVar4 + 1) {
            puVar8 = (undefined4 *)OPENSSL_sk_value(pvVar3,iVar4);
            uVar9 = OBJ_obj2txt((char *)local_10c,100,(ASN1_OBJECT *)*puVar8,0);
            if (uVar9 < 100) {
              FUN_000204c8(2,"OpenSSL: Certificate Policy %s",local_10c);
              iVar5 = strcmp((char *)local_10c,"1.3.6.1.4.1.40808.1.3.1");
              if (iVar5 == 0) {
                iVar12 = 1;
              }
              else {
                iVar5 = strcmp((char *)local_10c,"1.3.6.1.4.1.40808.1.3.2");
                if (iVar5 == 0 && iVar12 == 0) {
                  iVar12 = 2;
                }
              }
            }
          }
          OPENSSL_sk_pop_free(pvVar3,POLICYINFO_free);
        }
        local_110 = iVar12;
        (*(code *)*piVar11)(piVar11[1],2,&local_154);
        FUN_00020f40(iVar10);
        for (iVar10 = 0; iVar10 != iVar2; iVar10 = iVar10 + 1) {
          free((void *)local_17c[iVar10]);
        }
        return;
      }
      iVar5 = iVar2 + 1;
      local_17c[iVar2] = puVar8;
      if (iVar4 == 2) {
        uVar1 = 0x3a534e44;
LAB_000ad056:
        __dest = puVar8 + 1;
        *puVar8 = uVar1;
      }
      else {
        if (iVar4 == 6) {
          uVar1 = 0x3a495255;
          goto LAB_000ad056;
        }
        __dest = puVar8;
        if (iVar4 == 1) {
          __dest = (undefined4 *)((int)puVar8 + 6);
          *puVar8 = 0x49414d45;
          *(undefined2 *)(puVar8 + 1) = 0x3a4c;
        }
      }
      pvVar7 = memcpy(__dest,(void *)((size_t *)piVar6[1])[2],*(size_t *)piVar6[1]);
      *(undefined1 *)((int)pvVar7 + *(int *)piVar6[1]) = 0;
    }
    iVar12 = iVar12 + 1;
    iVar2 = iVar5;
  } while( true );
}
