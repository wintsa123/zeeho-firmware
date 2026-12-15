// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ERR_put_error、BN_CTX_start、FUN_00090060、FUN_0009003c、FUN_0008ffdc，使用字符串 "crypto/ec/ecp_nistz256.c"，并访问全局量 LAB_000f4e1c，根据条件分支处理。
// 名称：FUN_000f4c9c
// 地址：0xf4c9c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_000f4c9c(EC_GROUP *param_1,int param_2,BIGNUM *param_3,uint param_4,void *param_5,void *param_6,
            BN_CTX *param_7)

{
  bool bVar1;
  EC_POINT *a;
  EC_POINT *b;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  BIGNUM *pBVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uVar10;
  void *__src;
  uint uVar11;
  ushort *puVar12;
  ushort *puVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined *puVar16;
  size_t __n;
  uint uVar17;
  int iVar18;
  byte *pbVar19;
  uint uVar20;
  int iVar21;
  uint local_170;
  void *local_16c;
  undefined4 *local_164;
  int local_15c;
  byte *local_158;
  void *local_154;
  void *local_14c;
  void *local_140;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  uint uStack_114;
  undefined1 uStack_110;
  undefined4 uStack_10f;
  undefined4 uStack_10b;
  uint uStack_107;
  uint local_100;
  uint uStack_fc;
  uint local_f8;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_c0 [4];
  uint uStack_b0;
  uint local_ac;
  uint local_a8;
  undefined4 local_a4;
  uint auStack_a0 [8];
  undefined1 auStack_80 [32];
  undefined1 auStack_60 [60];

  uStack_11c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_118 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_107 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_120 = 0;
  uStack_114 = uStack_107 & 0xff;
  uStack_110 = 0;
  local_124 = 0;
  uStack_10f = uStack_11c;
  uStack_10b = uStack_118;
  if (0x1ffffffe < param_4) {
    ERR_put_error(0x10,0xf1,0x41,"crypto/ec/ecp_nistz256.c",0x477);
    return 0;
  }
  BN_CTX_start(param_7);
  puVar3 = &local_100;
  local_170 = param_4;
  if (param_3 == (BIGNUM *)0x0) {
    if (param_4 != 0) {
      bVar1 = true;
      local_16c = (void *)0x0;
      local_154 = (void *)0x0;
      goto LAB_000f4e1c;
    }
LAB_000f4d64:
    local_154 = (void *)0x0;
    local_16c = (void *)0x0;
LAB_000f4d6a:
    iVar14 = FUN_00090060(*(undefined4 *)(param_2 + 8),&local_100,8);
    uVar10 = 0;
    if (iVar14 != 0) {
      iVar14 = FUN_00090060(*(undefined4 *)(param_2 + 0xc),&local_e0,8);
      uVar10 = 0;
      if (iVar14 != 0) {
        iVar14 = FUN_00090060(*(undefined4 *)(param_2 + 0x10),local_c0,8);
        uVar10 = 0;
        if (iVar14 != 0) {
          uVar10 = *(undefined4 *)(param_2 + 0x10);
          puVar3 = (uint *)FUN_0009003c(uVar10);
          iVar14 = FUN_0008ffdc(uVar10);
          if (iVar14 == 7) {
            uVar9 = ~(puVar3[6] ^ 1) |
                    puVar3[1] | puVar3[2] | *puVar3 ^ 1 | ~puVar3[3] | ~puVar3[4] | ~puVar3[5];
            uVar9 = (uVar9 - 1 & ~uVar9) >> 0x1f;
          }
          else {
            uVar9 = 0;
          }
          uVar10 = 1;
          *(uint *)(param_2 + 0x14) = uVar9;
        }
      }
    }
    goto LAB_000f4d32;
  }
  a = EC_GROUP_get0_generator(param_1);
  if (a == (EC_POINT *)0x0) {
    ERR_put_error(0x10,0xf1,0x71,"crypto/ec/ecp_nistz256.c",0x480);
    uVar10 = 0;
    local_16c = (void *)0x0;
    local_154 = (void *)0x0;
    goto LAB_000f4d32;
  }
  iVar14 = *(int *)(param_1 + 0x60);
  if (iVar14 == 0) goto LAB_000f5368;
  b = EC_POINT_new(param_1);
  if (b == (EC_POINT *)0x0) {
LAB_000f52aa:
    uVar10 = 0;
    local_154 = (void *)0x0;
    local_16c = (void *)0x0;
    goto LAB_000f4d32;
  }
  FUN_000f3b80(&local_100,*(undefined4 *)(iVar14 + 8),1);
  iVar2 = FUN_00090060(*(undefined4 *)(b + 8),&local_100,8);
  if (((iVar2 == 0) || (iVar2 = FUN_00090060(*(undefined4 *)(b + 0xc),&local_e0,8), iVar2 == 0)) ||
     (iVar2 = FUN_00090060(*(undefined4 *)(b + 0x10),&DAT_00196608,8), iVar2 == 0)) {
    uVar10 = 0;
    local_154 = (void *)0x0;
    EC_POINT_free(b);
    local_16c = (void *)0x0;
    goto LAB_000f4d32;
  }
  *(undefined4 *)(b + 0x14) = 1;
  iVar2 = EC_POINT_cmp(param_1,a,b,param_7);
  if (iVar2 == 0) {
    puVar16 = *(undefined **)(iVar14 + 8);
    EC_POINT_free(b);
    if (puVar16 == (undefined *)0x0) goto LAB_000f5368;
  }
  else {
    EC_POINT_free(b);
LAB_000f5368:
    iVar14 = FUN_000f4b34(a);
    if (iVar14 == 0) {
      local_170 = param_4 + 1;
      iVar14 = local_170 * 4;
      local_16c = CRYPTO_malloc(iVar14,"crypto/ec/ecp_nistz256.c",0x511);
      if (local_16c == (void *)0x0) {
        ERR_put_error(0x10,0xf1,0x41,"crypto/ec/ecp_nistz256.c",0x513);
        uVar10 = 0;
        local_154 = (void *)0x0;
        goto LAB_000f4d32;
      }
      local_154 = CRYPTO_malloc(iVar14,"crypto/ec/ecp_nistz256.c",0x517);
      if (local_154 == (void *)0x0) {
        ERR_put_error(0x10,0xf1,0x41,"crypto/ec/ecp_nistz256.c",0x519);
        uVar10 = 0;
        goto LAB_000f4d32;
      }
      __n = iVar14 - 4;
      bVar1 = true;
      memcpy(local_16c,param_6,__n);
      *(BIGNUM **)((int)local_16c + __n) = param_3;
      memcpy(local_154,param_5,__n);
      *(EC_POINT **)((int)local_154 + __n) = a;
      param_5 = local_154;
      param_6 = local_16c;
      goto LAB_000f4e1c;
    }
    puVar16 = &DAT_000ce000;
  }
  iVar14 = BN_num_bits(param_3);
  if ((0x100 < iVar14) || (iVar14 = BN_is_negative(param_3), iVar14 != 0)) {
    pBVar7 = BN_CTX_get(param_7);
    if (pBVar7 == (BIGNUM *)0x0) goto LAB_000f52aa;
    iVar14 = BN_nnmod(pBVar7,param_3,*(BIGNUM **)(param_1 + 8),param_7);
    param_3 = pBVar7;
    if (iVar14 == 0) {
      ERR_put_error(0x10,0xf1,3,"crypto/ec/ecp_nistz256.c",0x4ae);
      uVar10 = 0;
      local_16c = (void *)0x0;
      local_154 = (void *)0x0;
      goto LAB_000f4d32;
    }
  }
  iVar14 = 0;
  puVar15 = &local_124;
  while( true ) {
    iVar2 = FUN_0008ffdc(param_3);
    if (iVar2 * 4 <= iVar14) break;
    iVar4 = FUN_0009003c(param_3);
    iVar2 = iVar14 >> 2;
    iVar14 = iVar14 + 4;
    uVar10 = *(undefined4 *)(iVar4 + iVar2 * 4);
    *(char *)puVar15 = (char)uVar10;
    *(char *)((int)puVar15 + 1) = (char)((uint)uVar10 >> 8);
    *(char *)((int)puVar15 + 2) = (char)((uint)uVar10 >> 0x10);
    *(char *)((int)puVar15 + 3) = (char)((uint)uVar10 >> 0x18);
    puVar15 = puVar15 + 1;
  }
  memset((undefined1 *)((int)&local_124 + iVar14),0,0x21 - iVar14);
  uVar20 = local_124 & 0xff;
  uVar17 = (int)(local_124 << 0x19) >> 0x1f;
  uVar9 = (local_124 & 0x7f) * -2 + 0xff & uVar17;
  FUN_000f3b80(&local_100,puVar16,
               (uVar9 & 1) +
               ((0xffffffffU - ((int)(local_124 << 0x19) >> 0x1f) & (local_124 & 0x7f) * 2 | uVar9)
               >> 1) & 0x7fffffff);
  FUN_000f33d0(local_c0,&local_e0);
  FUN_000f469c(&local_e0,local_c0,uVar17 & 1);
  uVar17 = 0;
  local_c4 = local_cc |
             local_d0 |
             local_e4 |
             local_e8 |
             local_ec |
             local_f0 |
             local_d4 | local_d8 | local_dc | local_e0 | local_f4 | local_f8 | local_100 | uStack_fc
             | local_c8 | local_c4;
  uVar11 = 6;
  local_c0[1] = 0;
  local_c0[2] = 0;
  uVar9 = -((int)(local_c4 - 1 & ~local_c4) >> 0x1f);
  local_a4 = 0;
  local_c0[3] = uVar9 - 1;
  uStack_b0 = local_c0[3];
  local_ac = local_c0[3];
  local_c0[0] = uVar9 ^ 1;
  local_a8 = local_c0[3] & 0xfffffffe;
  while( true ) {
    puVar16 = puVar16 + 0x1000;
    uVar9 = uVar11 & 7;
    uVar11 = uVar11 + 7;
    uVar9 = (uVar20 | (uint)*(byte *)((int)local_c0 + (uVar17 - 99)) << 8) >> uVar9;
    uVar20 = (int)(uVar9 << 0x18) >> 0x1f;
    uVar9 = 0xffffffffU - ((int)(uVar9 << 0x18) >> 0x1f) & uVar9 & 0xff |
            0xff - (uVar9 & 0xff) & uVar20;
    FUN_000f3b80(auStack_a0,puVar16,(uVar9 & 1) + (uVar9 >> 1) & 0x7fffffff);
    FUN_000f33d0(auStack_60,auStack_80);
    FUN_000f469c(auStack_80,auStack_60,uVar20 & 1);
    FUN_000f42e0(&local_100,&local_100,auStack_a0);
    uVar17 = uVar11 >> 3;
    if (uVar11 == 0x102) break;
    uVar20 = (uint)*(byte *)((int)local_c0 + (uVar17 - 100));
  }
  if (param_4 == 0) goto LAB_000f4d64;
  bVar1 = false;
  local_154 = (void *)0x0;
  local_16c = (void *)0x0;
  puVar3 = auStack_a0;
LAB_000f4e1c:
  if (local_170 * 0x10 + 6 < 0x1555556) {
    local_140 = CRYPTO_malloc(local_170 * 0x600 + 0x220,"crypto/ec/ecp_nistz256.c",599);
    if (local_140 == (void *)0x0) goto LAB_000f52dc;
    local_158 = CRYPTO_malloc(local_170 * 0x21,"crypto/ec/ecp_nistz256.c",0x259);
    if ((local_158 != (byte *)0x0) &&
       (local_14c = CRYPTO_malloc(local_170 << 2,"crypto/ec/ecp_nistz256.c",0x25a),
       local_14c != (void *)0x0)) {
      local_164 = (undefined4 *)((int)param_6 + -4);
      iVar2 = ((uint)local_140 & 0xffffffc0) + 0x40;
      piVar8 = (int *)((int)param_5 + -4);
      __src = (void *)(local_170 * 0x600 + iVar2);
      uVar9 = 0;
      iVar4 = (int)__src + 0x20;
      iVar14 = iVar2;
      do {
        local_164 = local_164 + 1;
        iVar5 = BN_num_bits((BIGNUM *)*local_164);
        if ((iVar5 < 0x101) && (iVar5 = BN_is_negative(*local_164), iVar5 == 0)) {
          *(undefined4 *)((int)local_14c + uVar9 * 4) = *local_164;
        }
        else {
          pBVar7 = BN_CTX_get(param_7);
          if (pBVar7 == (BIGNUM *)0x0) goto LAB_000f52fa;
          iVar5 = BN_nnmod(pBVar7,(BIGNUM *)*local_164,*(BIGNUM **)(param_1 + 8),param_7);
          if (iVar5 == 0) {
            ERR_put_error(0x10,0xf2,3,"crypto/ec/ecp_nistz256.c",0x26c);
            goto LAB_000f52fa;
          }
          *(BIGNUM **)((int)local_14c + uVar9 * 4) = pBVar7;
        }
        puVar15 = (undefined4 *)((int)local_14c + uVar9 * 4);
        iVar5 = 0;
        pbVar19 = local_158 + uVar9 * 0x21;
        while( true ) {
          iVar6 = FUN_0008ffdc(*puVar15);
          if (iVar6 * 4 <= iVar5) break;
          iVar18 = FUN_0009003c(*puVar15);
          iVar6 = iVar5 >> 2;
          iVar5 = iVar5 + 4;
          uVar10 = *(undefined4 *)(iVar18 + iVar6 * 4);
          *pbVar19 = (byte)uVar10;
          pbVar19[1] = (byte)((uint)uVar10 >> 8);
          pbVar19[2] = (byte)((uint)uVar10 >> 0x10);
          pbVar19[3] = (byte)((uint)uVar10 >> 0x18);
          pbVar19 = pbVar19 + 4;
        }
        if (iVar5 < 0x21) {
          memset(local_158 + uVar9 * 0x21 + iVar5,0,0x21 - iVar5);
        }
        iVar5 = FUN_0009000c(__src,*(undefined4 *)(piVar8[1] + 8),8);
        if ((iVar5 == 0) ||
           (iVar5 = FUN_0009000c(iVar4,*(undefined4 *)(piVar8[1] + 0xc),8), iVar5 == 0)) {
LAB_000f5616:
          ERR_put_error(0x10,0xf2,0x92,"crypto/ec/ecp_nistz256.c",0x288);
          goto LAB_000f52fa;
        }
        piVar8 = piVar8 + 1;
        iVar5 = FUN_0009000c((int)__src + 0x40,*(undefined4 *)(*piVar8 + 0x10),8);
        if (iVar5 == 0) goto LAB_000f5616;
        iVar5 = (int)__src + 0x60;
        iVar6 = (int)__src + 0xc0;
        FUN_000f39c0(iVar14,__src,1);
        FUN_000f3d60(iVar5,__src);
        FUN_000f39c0(iVar14,iVar5,2);
        FUN_000f3e40(iVar6,iVar5,__src);
        FUN_000f39c0(iVar14,iVar6,3);
        iVar21 = (int)__src + 0x120;
        FUN_000f3d60(iVar5,iVar5);
        FUN_000f39c0(iVar14,iVar5,4);
        iVar18 = (int)__src + 0x180;
        FUN_000f3d60(iVar6,iVar6);
        FUN_000f39c0(iVar14,iVar6,6);
        FUN_000f3e40(iVar21,iVar5,__src);
        FUN_000f39c0(iVar14,iVar21,5);
        FUN_000f3e40(iVar18,iVar6,__src);
        FUN_000f39c0(iVar14,iVar18,7);
        uVar9 = uVar9 + 1;
        FUN_000f3d60(iVar5,iVar5);
        FUN_000f39c0(iVar14,iVar5,8);
        FUN_000f3d60(iVar6,iVar6);
        FUN_000f39c0(iVar14,iVar6,0xc);
        FUN_000f3d60(iVar21,iVar21);
        FUN_000f39c0(iVar14,iVar21,10);
        FUN_000f3d60(iVar18,iVar18);
        FUN_000f39c0(iVar14,iVar18,0xe);
        FUN_000f3e40(iVar6,iVar6,__src);
        FUN_000f39c0(iVar14,iVar6,0xd);
        FUN_000f3e40(iVar21,iVar21,__src);
        FUN_000f39c0(iVar14,iVar21,0xb);
        FUN_000f3e40(iVar18,iVar18,__src);
        FUN_000f39c0(iVar14,iVar18,0xf);
        FUN_000f3e40(iVar6,iVar5,__src);
        FUN_000f39c0(iVar14,iVar6,9);
        FUN_000f3d60(iVar5,iVar5);
        FUN_000f39c0(iVar14,iVar5,0x10);
        iVar14 = iVar14 + 0x600;
      } while (uVar9 < local_170);
      iVar14 = (int)__src + 0x80;
      FUN_000f3a40(__src,iVar2,
                   (uint)(local_158[0x1f] >> 7) - ((int)((uint)local_158[0x1f] << 0x19) >> 0x1f));
      memcpy(puVar3,__src,0x60);
      local_15c = 0xff;
      do {
        uVar9 = (uint)(local_15c == 0xff);
        if (uVar9 < local_170) {
          uVar20 = local_15c - 1U >> 3;
          puVar12 = (ushort *)(local_158 + uVar20 + uVar9 * 0x21);
          iVar5 = uVar9 * 0x600 + iVar2;
          do {
            puVar13 = (ushort *)((int)puVar12 + 0x21);
            uVar9 = (uint)(*puVar12 >> (local_15c - 1U & 7));
            uVar17 = (int)(uVar9 << 0x1a) >> 0x1f;
            uVar9 = 0xffffffffU - ((int)(uVar9 << 0x1a) >> 0x1f) & uVar9 & 0x3f |
                    0x3f - (uVar9 & 0x3f) & uVar17;
            FUN_000f3a40(__src,iVar5,(uVar9 & 1) + (uVar9 >> 1) & 0x7fffffff);
            FUN_000f33d0(iVar14,iVar4);
            FUN_000f469c(iVar4,iVar14,uVar17 & 1);
            FUN_000f3e40(puVar3,puVar3,__src);
            puVar12 = puVar13;
            iVar5 = iVar5 + 0x600;
          } while (puVar13 != (ushort *)(local_158 + uVar20 + local_170 * 0x21));
        }
        FUN_000f3d60(puVar3,puVar3);
        local_15c = local_15c + -5;
        FUN_000f3d60(puVar3,puVar3);
        FUN_000f3d60(puVar3,puVar3);
        FUN_000f3d60(puVar3,puVar3);
        FUN_000f3d60(puVar3,puVar3);
      } while (local_15c != 0);
      uVar9 = 0;
      pbVar19 = local_158;
      do {
        uVar17 = (uint)*pbVar19;
        uVar9 = uVar9 + 1;
        uVar11 = (int)(uVar17 << 0x1b) >> 0x1f;
        uVar20 = (uVar17 & 0x1f) * -2 + 0x3f & uVar11;
        FUN_000f3a40(__src,iVar2,
                     (uVar20 & 1) +
                     ((0xffffffffU - ((int)(uVar17 << 0x1b) >> 0x1f) & (uVar17 & 0x1f) * 2 | uVar20)
                     >> 1) & 0x7fffffff);
        FUN_000f33d0(iVar14,iVar4);
        FUN_000f469c(iVar4,iVar14,uVar11 & 1);
        FUN_000f3e40(puVar3,puVar3,__src);
        pbVar19 = pbVar19 + 0x21;
        iVar2 = iVar2 + 0x600;
      } while (uVar9 < local_170);
      CRYPTO_free(local_140);
      CRYPTO_free(local_158);
      CRYPTO_free(local_14c);
      if (!bVar1) {
        FUN_000f3e40(&local_100,&local_100,puVar3);
      }
      goto LAB_000f4d6a;
    }
  }
  else {
LAB_000f52dc:
    local_140 = (void *)0x0;
    local_158 = (byte *)0x0;
  }
  ERR_put_error(0x10,0xf2,0x41,"crypto/ec/ecp_nistz256.c",0x25b);
  local_14c = (void *)0x0;
LAB_000f52fa:
  uVar10 = 0;
  CRYPTO_free(local_140);
  CRYPTO_free(local_158);
  CRYPTO_free(local_14c);
LAB_000f4d32:
  BN_CTX_end(param_7);
  CRYPTO_free(local_154);
  CRYPTO_free(local_16c);
  return uVar10;
}
