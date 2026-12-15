// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 memset、mbedtls_aes_init、memcpy、mbedtls_aes_setkey_enc、mbedtls_aes_crypt_ecb，操作全局量 LAB_00020d04，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020bd0
// 地址：0x20bd0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int FUN_00020bd0(undefined4 *param_1,void *param_2,uint param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 local_350;
  undefined4 uStack_34c;
  undefined4 uStack_348;
  undefined4 uStack_344;
  undefined1 auStack_340 [32];
  undefined4 auStack_320 [12];
  undefined1 auStack_2f0 [280];
  undefined1 local_1d8 [3];
  char local_1d5;
  byte abStack_1c9 [3];
  ushort local_1c6;
  undefined1 local_1c1;
  undefined1 auStack_1c0 [412];

  if (param_3 < 0x181) {
    memset(local_1d8,0,0x1a0);
    mbedtls_aes_init(auStack_2f0);
    local_1c6 = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
    local_1c1 = 0x30;
    abStack_1c9[1] = 0;
    abStack_1c9[2] = 0;
    pvVar5 = memcpy(auStack_1c0,param_2,param_3);
    iVar9 = 0;
    *(undefined1 *)((int)pvVar5 + param_3) = 0x80;
    puVar7 = auStack_340;
    do {
      *puVar7 = (char)iVar9;
      iVar9 = iVar9 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar9 != 0x20);
    iVar9 = mbedtls_aes_setkey_enc(auStack_2f0,auStack_340,0x100);
    if (iVar9 == 0) {
      uVar14 = 0;
      uVar15 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar17 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar10 = 0;
      do {
        local_350 = uVar14;
        uStack_34c = uVar15;
        uStack_348 = uVar16;
        uStack_344 = uVar17;
        pbVar6 = abStack_1c9;
        uVar13 = param_3 + 0x19;
        do {
          pbVar8 = (byte *)&local_350;
          pbVar1 = pbVar6 + -0x10;
          do {
            pbVar12 = pbVar1;
            pbVar1 = pbVar12 + 1;
            *pbVar8 = *pbVar8 ^ *pbVar1;
            pbVar8 = pbVar8 + 1;
          } while (pbVar1 != pbVar6);
          if (uVar13 < 0x11) {
            uVar13 = 0;
          }
          else {
            uVar13 = uVar13 - 0x10;
          }
          iVar9 = mbedtls_aes_crypt_ecb(auStack_2f0,1,&local_350);
          uVar4 = uStack_344;
          uVar3 = uStack_348;
          uVar2 = uStack_34c;
          if (iVar9 != 0) goto LAB_00020d04;
          pbVar6 = pbVar12 + 0x11;
        } while (uVar13 != 0);
        iVar9 = iVar10 + 0x10;
        *(undefined4 *)(iVar10 + (int)auStack_320) = local_350;
        *(undefined4 *)((int)auStack_320 + iVar10 + 4) = uVar2;
        *(undefined4 *)((int)auStack_320 + iVar10 + 8) = uVar3;
        *(undefined4 *)((int)auStack_320 + iVar10 + 0xc) = uVar4;
        local_1d5 = local_1d5 + '\x01';
        iVar10 = iVar9;
      } while (iVar9 != 0x30);
      iVar9 = mbedtls_aes_setkey_enc(auStack_2f0,auStack_320,0x100);
      if (iVar9 == 0) {
        puVar11 = param_1;
        do {
          iVar9 = mbedtls_aes_crypt_ecb(auStack_2f0,1,auStack_320 + 8,auStack_320 + 8);
          if (iVar9 != 0) break;
          *puVar11 = auStack_320[8];
          puVar11[1] = auStack_320[9];
          puVar11[2] = auStack_320[10];
          puVar11[3] = auStack_320[0xb];
          puVar11 = puVar11 + 4;
        } while (param_1 + 0xc != puVar11);
      }
    }
LAB_00020d04:
    mbedtls_aes_free(auStack_2f0);
    mbedtls_platform_zeroize(local_1d8,0x1a0);
    mbedtls_platform_zeroize(auStack_320,0x30);
    mbedtls_platform_zeroize(auStack_340,0x20);
    mbedtls_platform_zeroize(&local_350);
    if (iVar9 != 0) {
      mbedtls_platform_zeroize(param_1,0x30);
    }
  }
  else {
    iVar9 = -0x38;
  }
  return iVar9;
}
