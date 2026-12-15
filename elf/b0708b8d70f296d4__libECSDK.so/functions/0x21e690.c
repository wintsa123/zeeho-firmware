// 功能：实现 BN_GF2m_mod_inv：处理相关业务逻辑；调用 BN_CTX_start、BN_CTX_get、BN_GF2m_mod、BN_copy、BN_num_bits，操作全局量 LAB_0021e7d8、LAB_0021e88e，根据条件分支处理，包含循环遍历。
// 名称：BN_GF2m_mod_inv
// 地址：0x21e690
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool BN_GF2m_mod_inv(BIGNUM *param_1,undefined4 param_2,BIGNUM *param_3,BN_CTX *param_4)

{
  BIGNUM *pBVar1;
  BIGNUM *a;
  int iVar2;
  BIGNUM *pBVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  ulong *puVar8;
  ulong *puVar7;
  uint uVar9;
  ulong uVar10;
  ulong *puVar11;
  int iVar12;
  ulong *puVar13;
  int iVar14;
  int words;
  ulong *puVar15;
  int iVar16;
  uint uVar17;
  BIGNUM *pBVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  bool bVar23;
  BIGNUM *local_74;
  ulong *local_6c;
  int local_68;
  ulong *local_64;
  ulong *local_5c;
  ulong *local_58;
  BIGNUM *local_54;

  BN_CTX_start(param_4);
  pBVar1 = BN_CTX_get(param_4);
  if (((((pBVar1 != (BIGNUM *)0x0) && (local_54 = BN_CTX_get(param_4), local_54 != (BIGNUM *)0x0))
       && (a = BN_CTX_get(param_4), a != (BIGNUM *)0x0)) &&
      ((local_74 = BN_CTX_get(param_4), local_74 != (BIGNUM *)0x0 &&
       (iVar2 = BN_GF2m_mod(a,param_2,param_3), iVar2 != 0)))) &&
     ((a->top != 0 && (pBVar3 = BN_copy(local_74,param_3), pBVar3 != (BIGNUM *)0x0)))) {
    iVar2 = BN_num_bits(a);
    local_68 = BN_num_bits(local_74);
    words = param_3->top;
    if ((words <= a->dmax) || (pBVar3 = bn_expand2(a,words), pBVar3 != (BIGNUM *)0x0)) {
      local_6c = a->d;
      iVar4 = a->top;
      if (iVar4 < words) {
        memset(local_6c + iVar4,0,(words - iVar4) * 4);
      }
      iVar4 = pBVar1->dmax;
      a->top = words;
      if ((words <= iVar4) || (pBVar3 = bn_expand2(pBVar1,words), pBVar3 != (BIGNUM *)0x0)) {
        local_64 = pBVar1->d;
        *local_64 = 1;
        if (1 < words) {
          memset(local_64 + 1,0,(words + 0x3fffffff) * 4);
        }
        iVar4 = local_54->dmax;
        pBVar1->top = words;
        if ((words <= iVar4) || (pBVar3 = bn_expand2(local_54,words), pBVar3 != (BIGNUM *)0x0)) {
          local_5c = local_54->d;
          if (0 < words) {
            memset(local_5c,0,words * 4);
          }
          iVar14 = words + -1;
          iVar5 = words + -8;
          bVar23 = SBORROW4(iVar14,-0x7ffffff9);
          iVar4 = words + 0x7ffffff8;
          bVar22 = iVar14 == -0x7ffffff9;
          if (-0x7ffffffa < iVar14) {
            bVar23 = SBORROW4(iVar5,1);
            iVar4 = words + -9;
            bVar22 = iVar5 == 1;
          }
          local_54->top = words;
          local_58 = local_74->d;
LAB_0021e7d8:
          for (; uVar6 = *local_6c, iVar2 != 0; iVar2 = iVar2 + -1) {
            if ((uVar6 & 1) != 0) {
              if (iVar2 < 0x21) goto LAB_0021e88e;
              goto LAB_0021e7ee;
            }
            puVar11 = param_3->d;
            uVar17 = (int)(*local_64 << 0x1f) >> 0x1f;
            uVar19 = *puVar11 & uVar17 ^ *local_64;
            if (iVar14 < 1) {
              puVar11 = local_6c;
              puVar13 = local_64;
            }
            else {
              if (bVar22 || iVar4 < 0 != bVar23) {
                iVar16 = 0;
              }
              else {
                iVar16 = 0;
                puVar13 = local_6c + 10;
                puVar15 = local_64 + 10;
                puVar7 = puVar11 + 10;
                do {
                  uVar20 = puVar13[-9];
                  iVar12 = iVar16 + 9;
                  HintPreloadData(puVar13);
                  iVar16 = iVar16 + 8;
                  HintPreloadData(puVar7);
                  HintPreloadData(puVar15);
                  puVar13[-10] = uVar20 << 0x1f | uVar6 >> 1;
                  uVar9 = puVar15[-9] ^ puVar7[-9] & uVar17;
                  puVar15[-10] = uVar9 << 0x1f | uVar19 >> 1;
                  uVar19 = puVar13[-8];
                  puVar13[-9] = uVar20 >> 1 | uVar19 << 0x1f;
                  uVar20 = puVar15[-8] ^ puVar7[-8] & uVar17;
                  puVar15[-9] = uVar9 >> 1 | uVar20 << 0x1f;
                  uVar9 = puVar13[-7];
                  puVar13[-8] = uVar19 >> 1 | uVar9 << 0x1f;
                  uVar19 = puVar15[-7] ^ puVar7[-7] & uVar17;
                  puVar15[-8] = uVar20 >> 1 | uVar19 << 0x1f;
                  uVar21 = puVar13[-6];
                  puVar13[-7] = uVar9 >> 1 | uVar21 << 0x1f;
                  uVar9 = puVar7[-6] & uVar17 ^ puVar15[-6];
                  puVar15[-7] = uVar19 >> 1 | uVar9 << 0x1f;
                  uVar20 = puVar13[-5];
                  puVar13[-6] = uVar20 << 0x1f | uVar21 >> 1;
                  uVar21 = puVar7[-5] & uVar17 ^ puVar15[-5];
                  puVar15[-6] = uVar21 << 0x1f | uVar9 >> 1;
                  uVar19 = puVar13[-4];
                  puVar13[-5] = uVar19 << 0x1f | uVar20 >> 1;
                  uVar20 = puVar7[-4] & uVar17 ^ puVar15[-4];
                  puVar15[-5] = uVar20 << 0x1f | uVar21 >> 1;
                  uVar21 = puVar13[-3];
                  puVar13[-4] = uVar21 << 0x1f | uVar19 >> 1;
                  uVar9 = puVar7[-3] & uVar17 ^ puVar15[-3];
                  puVar15[-4] = uVar9 << 0x1f | uVar20 >> 1;
                  uVar6 = puVar13[-2];
                  puVar13[-3] = uVar6 << 0x1f | uVar21 >> 1;
                  uVar19 = uVar17 & puVar7[-2] ^ puVar15[-2];
                  puVar15[-3] = uVar19 << 0x1f | uVar9 >> 1;
                  puVar13 = puVar13 + 8;
                  puVar15 = puVar15 + 8;
                  puVar7 = puVar7 + 8;
                } while (iVar12 < iVar5);
              }
              puVar11 = puVar11 + iVar16;
              uVar10 = uVar6;
              puVar13 = local_64 + iVar16;
              puVar15 = local_6c + iVar16;
              do {
                uVar6 = puVar15[1];
                uVar9 = uVar19 >> 1;
                iVar16 = iVar16 + 1;
                *puVar15 = uVar10 >> 1 | uVar6 << 0x1f;
                puVar11 = puVar11 + 1;
                uVar19 = *puVar11 & uVar17 ^ puVar13[1];
                *puVar13 = uVar9 | uVar19 << 0x1f;
                uVar10 = uVar6;
                puVar13 = puVar13 + 1;
                puVar15 = puVar15 + 1;
              } while (iVar16 < iVar14);
              puVar11 = local_6c + iVar14;
              puVar13 = local_64 + iVar14;
            }
            *puVar11 = uVar6 >> 1;
            *puVar13 = uVar19 >> 1;
          }
          if (uVar6 == 0) goto LAB_0021e6de;
LAB_0021e88e:
          if (uVar6 != 1) {
LAB_0021e7ee:
            iVar16 = iVar2;
            pBVar3 = pBVar1;
            pBVar18 = a;
            if (iVar2 < local_68) {
              local_64 = local_5c;
              local_6c = local_58;
              iVar16 = local_68;
              pBVar3 = local_54;
              pBVar18 = local_74;
              local_74 = a;
              local_68 = iVar2;
              local_5c = pBVar1->d;
              local_58 = a->d;
              local_54 = pBVar1;
            }
            iVar2 = iVar16;
            if (0 < words) {
              puVar11 = local_6c + -1;
              puVar13 = local_64 + -1;
              puVar15 = local_5c + -1;
              puVar7 = local_58;
              do {
                puVar8 = puVar7 + 1;
                puVar11 = puVar11 + 1;
                *puVar11 = *puVar11 ^ *puVar7;
                puVar13 = puVar13 + 1;
                puVar15 = puVar15 + 1;
                *puVar13 = *puVar13 ^ *puVar15;
                puVar7 = puVar8;
              } while (puVar8 != local_58 + words);
            }
            pBVar1 = pBVar3;
            a = pBVar18;
            if (iVar2 == local_68) {
              iVar2 = local_68 + 0x1e;
              if (-1 < local_68 + -1) {
                iVar2 = local_68 + -1;
              }
              iVar2 = iVar2 >> 5;
              puVar11 = local_6c + iVar2;
              uVar6 = local_6c[iVar2];
              while (uVar6 == 0) {
                iVar16 = 0;
                if (iVar2 == 0) goto LAB_0021e884;
                puVar11 = puVar11 + -1;
                iVar2 = iVar2 + -1;
                uVar6 = *puVar11;
              }
              iVar16 = iVar2 << 5;
LAB_0021e884:
              iVar2 = BN_num_bits_word(uVar6);
              iVar2 = iVar2 + iVar16;
            }
            goto LAB_0021e7d8;
          }
          iVar2 = pBVar1->top;
          if (0 < iVar2) {
            puVar11 = pBVar1->d + iVar2 + 0x3fffffff;
            do {
              if (*puVar11 != 0) break;
              iVar2 = iVar2 + -1;
              puVar11 = puVar11 + -1;
            } while (iVar2 != 0);
            pBVar1->top = iVar2;
          }
          if (iVar2 == 0) {
            pBVar1->neg = 0;
          }
          pBVar1 = BN_copy(param_1,pBVar1);
          bVar22 = pBVar1 != (BIGNUM *)0x0;
          goto LAB_0021e6e0;
        }
      }
    }
  }
LAB_0021e6de:
  bVar22 = false;
LAB_0021e6e0:
  BN_CTX_end(param_4);
  return bVar22;
}
