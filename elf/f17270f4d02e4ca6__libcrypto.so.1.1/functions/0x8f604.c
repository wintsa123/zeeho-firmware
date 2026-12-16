// 功能：实现 BN_GF2m_mod_inv：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_num_bits、BN_priv_rand、BN_is_zero，操作全局量 LAB_0008f646、LAB_0008f6b0，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_mod_inv
// 地址：0x8f604
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool BN_GF2m_mod_inv(BIGNUM *param_1,undefined4 param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  ulong **ppuVar1;
  BIGNUM *pBVar2;
  BIGNUM *pBVar3;
  int iVar4;
  BIGNUM *pBVar5;
  int iVar6;
  ulong uVar7;
  uint *puVar8;
  uint *puVar9;
  ulong *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  uint *puVar17;
  size_t __n;
  int iVar18;
  uint *puVar19;
  uint uVar20;
  uint uVar21;
  uint *puVar22;
  int iVar23;
  uint uVar24;
  ulong *puVar25;
  ulong *puVar26;
  uint *puVar27;
  uint *puVar28;
  bool bVar29;
  BIGNUM *local_84;
  int local_80;
  BIGNUM *local_7c;
  BIGNUM *local_78;
  BIGNUM *local_74;
  uint local_6c;

  BN_CTX_start(param_4);
  pBVar3 = BN_CTX_get(param_4);
  if (pBVar3 != (BIGNUM *)0x0) {
    do {
      iVar4 = BN_num_bits(param_3);
      iVar4 = BN_priv_rand(pBVar3,iVar4 + -1,0xffffffff,0);
      if (iVar4 == 0) goto LAB_0008f646;
      iVar4 = BN_is_zero(pBVar3);
    } while (iVar4 != 0);
    iVar4 = BN_GF2m_mod_mul(param_1,param_2,pBVar3,param_3,param_4);
    if (iVar4 != 0) {
      BN_CTX_start(param_4);
      local_7c = BN_CTX_get(param_4);
      local_74 = BN_CTX_get(param_4);
      local_84 = BN_CTX_get(param_4);
      local_78 = BN_CTX_get(param_4);
      if ((((local_78 == (BIGNUM *)0x0) ||
           (iVar4 = BN_GF2m_mod(local_84,param_1,param_3), iVar4 == 0)) ||
          (iVar4 = BN_is_zero(local_84), iVar4 != 0)) ||
         (pBVar5 = BN_copy(local_78,param_3), pBVar5 == (BIGNUM *)0x0)) goto LAB_0008f6b0;
      iVar4 = BN_num_bits(local_84);
      local_80 = BN_num_bits(local_78);
      uVar11 = param_3->top;
      iVar6 = FUN_00090cb4(local_84,uVar11);
      if (iVar6 == 0) goto LAB_0008f6b0;
      iVar6 = local_84->top;
      puVar28 = local_84->d;
      if (iVar6 < (int)uVar11) {
        memset(puVar28 + iVar6,0,(uVar11 - iVar6) * 4);
      }
      local_84->top = uVar11;
      iVar6 = FUN_00090cb4(local_7c,uVar11);
      if (iVar6 == 0) goto LAB_0008f6b0;
      puVar27 = local_7c->d;
      *puVar27 = 1;
      if ((int)uVar11 < 2) {
        local_7c->top = uVar11;
        iVar6 = FUN_00090cb4(local_74,uVar11);
        if (iVar6 == 0) goto LAB_0008f6b0;
        puVar17 = local_74->d;
        if (uVar11 == 1) {
          local_6c = 0;
          goto LAB_0008f76c;
        }
        local_6c = uVar11 - 1;
      }
      else {
        local_6c = uVar11 - 1;
        memset(puVar27 + 1,0,local_6c * 4);
        local_7c->top = uVar11;
        iVar6 = FUN_00090cb4(local_74,uVar11);
        if (iVar6 == 0) goto LAB_0008f6b0;
        puVar17 = local_74->d;
LAB_0008f76c:
        __n = uVar11 << 2;
        if ((int)uVar11 < 1) {
          __n = 4;
        }
        memset(puVar17,0,__n);
      }
      uVar12 = uVar11 & 0xfffffffc;
      iVar18 = uVar12 + 2;
      iVar6 = uVar12 + 1;
      local_74->top = uVar11;
      puVar19 = local_78->d;
LAB_0008f7d0:
      while( true ) {
        pBVar2 = local_7c;
        pBVar5 = local_84;
        uVar13 = *puVar28;
        if (iVar4 == 0) break;
        if ((int)(uVar13 << 0x1f) < 0) {
          if (iVar4 < 0x21) goto LAB_0008f93a;
          goto LAB_0008f7ea;
        }
        puVar10 = param_3->d;
        uVar24 = (int)(*puVar27 << 0x1f) >> 0x1f;
        uVar20 = *puVar10 & uVar24 ^ *puVar27;
        if ((int)local_6c < 1) {
          puVar9 = puVar28;
          puVar22 = puVar27;
        }
        else {
          puVar9 = puVar28;
          puVar22 = puVar27;
          uVar16 = uVar13;
          uVar21 = uVar20;
          puVar25 = puVar10 + 1;
          do {
            uVar13 = puVar9[1];
            *puVar9 = uVar13 << 0x1f | uVar16 >> 1;
            puVar26 = puVar25 + 1;
            uVar20 = uVar24 & *puVar25 ^ puVar22[1];
            *puVar22 = uVar20 << 0x1f | uVar21 >> 1;
            puVar9 = puVar9 + 1;
            puVar22 = puVar22 + 1;
            uVar16 = uVar13;
            uVar21 = uVar20;
            puVar25 = puVar26;
          } while (puVar26 != puVar10 + uVar11);
          puVar9 = puVar28 + local_6c;
          puVar22 = puVar27 + local_6c;
        }
        *puVar9 = uVar13 >> 1;
        *puVar22 = uVar20 >> 1;
        iVar4 = iVar4 + -1;
      }
      if (uVar13 == 0) goto LAB_0008f6b0;
LAB_0008f93a:
      if (uVar13 != 1) {
LAB_0008f7ea:
        puVar9 = puVar19;
        puVar22 = puVar17;
        iVar23 = iVar4;
        if (iVar4 < local_80) {
          ppuVar1 = &local_84->d;
          puVar22 = local_7c->d;
          local_84 = local_78;
          local_78 = pBVar5;
          local_7c = local_74;
          local_74 = pBVar2;
          puVar9 = *ppuVar1;
          puVar27 = puVar17;
          puVar28 = puVar19;
          iVar23 = local_80;
          local_80 = iVar4;
        }
        iVar4 = iVar23;
        puVar19 = puVar9;
        if (0 < (int)uVar11) {
          uVar13 = (int)puVar28 + (0xf - (int)puVar19);
          if (0x1e < uVar13) {
            uVar13 = (int)puVar28 + (0xf - (int)puVar27);
          }
          if ((uint)((int)puVar27 + (0xf - (int)puVar22)) < 0x1f ||
              ((uint)((int)puVar19 + (0xf - (int)puVar27)) < 0x1f ||
              ((uint)((int)puVar28 + (0xf - (int)puVar22)) < 0x1f || (local_6c < 4 || uVar13 < 0x1f)
              ))) {
            puVar17 = puVar19 + -1;
            puVar9 = puVar27 + -1;
            puVar8 = puVar22 + -1;
            puVar14 = puVar28;
            do {
              puVar17 = puVar17 + 1;
              puVar15 = puVar14 + 1;
              *puVar14 = *puVar17 ^ *puVar14;
              puVar9 = puVar9 + 1;
              puVar8 = puVar8 + 1;
              *puVar9 = *puVar9 ^ *puVar8;
              puVar14 = puVar15;
            } while (puVar15 != puVar28 + uVar11);
          }
          else {
            puVar17 = puVar22;
            puVar9 = puVar19;
            puVar8 = puVar28;
            puVar14 = puVar27;
            do {
              uVar13 = *puVar9;
              uVar20 = puVar9[1];
              uVar24 = puVar9[2];
              uVar16 = puVar9[3];
              puVar9 = puVar9 + 4;
              *puVar8 = *puVar8 ^ uVar13;
              puVar8[1] = puVar8[1] ^ uVar20;
              puVar8[2] = puVar8[2] ^ uVar24;
              puVar8[3] = puVar8[3] ^ uVar16;
              puVar8 = puVar8 + 4;
              uVar13 = *puVar17;
              uVar20 = puVar17[1];
              uVar24 = puVar17[2];
              uVar16 = puVar17[3];
              puVar17 = puVar17 + 4;
              *puVar14 = uVar13 ^ *puVar14;
              puVar14[1] = uVar20 ^ puVar14[1];
              puVar14[2] = uVar24 ^ puVar14[2];
              puVar14[3] = uVar16 ^ puVar14[3];
              puVar14 = puVar14 + 4;
            } while (puVar14 != puVar27 + (uVar11 & 0xfffffffc));
            if (uVar11 != uVar12) {
              puVar28[uVar12] = puVar28[uVar12] ^ puVar19[uVar12];
              puVar27[uVar12] = puVar27[uVar12] ^ puVar22[uVar12];
              if (iVar6 < (int)uVar11) {
                puVar28[iVar6] = puVar28[iVar6] ^ puVar19[iVar6];
                puVar27[iVar6] = puVar27[iVar6] ^ puVar22[iVar6];
                if (iVar18 < (int)uVar11) {
                  puVar28[iVar18] = puVar28[iVar18] ^ puVar19[iVar18];
                  puVar27[iVar18] = puVar27[iVar18] ^ puVar22[iVar18];
                }
              }
            }
          }
        }
        puVar17 = puVar22;
        if (iVar4 == local_80) {
          iVar4 = local_80 + 0x1e;
          if (-1 < local_80 + -1) {
            iVar4 = local_80 + -1;
          }
          iVar4 = iVar4 >> 5;
          puVar9 = puVar28 + iVar4;
          uVar7 = puVar28[iVar4];
          while (uVar7 == 0) {
            iVar23 = 0;
            if (iVar4 == 0) goto LAB_0008f930;
            puVar9 = puVar9 + -1;
            iVar4 = iVar4 + -1;
            uVar7 = *puVar9;
          }
          iVar23 = iVar4 << 5;
LAB_0008f930:
          iVar4 = BN_num_bits_word(uVar7);
          iVar4 = iVar4 + iVar23;
        }
        goto LAB_0008f7d0;
      }
      FUN_00090da4(local_7c);
      pBVar5 = BN_copy(param_1,local_7c);
      if (pBVar5 == (BIGNUM *)0x0) {
LAB_0008f6b0:
        BN_CTX_end(param_4);
        BN_CTX_end(param_4);
        return false;
      }
      BN_CTX_end(param_4);
      iVar4 = BN_GF2m_mod_mul(param_1,param_1,pBVar3,param_3,param_4);
      bVar29 = iVar4 != 0;
      goto LAB_0008f648;
    }
  }
LAB_0008f646:
  bVar29 = false;
LAB_0008f648:
  BN_CTX_end(param_4);
  return bVar29;
}
