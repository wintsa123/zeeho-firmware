// 功能：实现 BN_nist_mod_384：处理相关业务逻辑；调用 BN_nnmod、BN_ucmp、BN_set_word、BN_copy、bn_expand2，操作全局量 LAB_00231c8a、DAT_0032118c，根据条件分支处理，返回处理结果。
// 名称：BN_nist_mod_384
// 地址：0x231c5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_nist_mod_384(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *pBVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  size_t __n;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong *puVar13;
  ulong *rp;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulong *puVar17;
  int iVar18;
  code *local_b8;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  undefined1 auStack_58 [52];

  if (a->neg != 0) {
LAB_00231c8a:
    iVar1 = BN_nnmod(r,a,(BIGNUM *)&DAT_0032118c,ctx);
    return iVar1;
  }
  puVar17 = a->d;
  iVar18 = a->top;
  iVar1 = BN_ucmp(a,(BIGNUM *)&DAT_003211f0);
  if (-1 < iVar1) goto LAB_00231c8a;
  iVar1 = BN_ucmp((BIGNUM *)&DAT_0032118c,a);
  if (iVar1 == 0) {
    BN_set_word(r,0);
    return 1;
  }
  if (0 < iVar1) {
    if (a == r) {
      return 1;
    }
    pBVar2 = BN_copy(r,a);
    return (uint)(pBVar2 != (BIGNUM *)0x0);
  }
  if (a == r) {
    rp = puVar17;
  }
  else {
    if ((r->dmax < 0xc) && (pBVar2 = bn_expand2(r,0xc), pBVar2 == (BIGNUM *)0x0)) {
      return 0;
    }
    rp = r->d;
    *rp = *puVar17;
    rp[1] = puVar17[1];
    rp[2] = puVar17[2];
    rp[3] = puVar17[3];
    rp[4] = puVar17[4];
    rp[5] = puVar17[5];
    rp[6] = puVar17[6];
    rp[7] = puVar17[7];
    rp[8] = puVar17[8];
    rp[9] = puVar17[9];
    rp[10] = puVar17[10];
    rp[0xb] = puVar17[0xb];
  }
  if (iVar18 < 0xd) {
    iVar1 = 0;
    puVar3 = &local_88;
  }
  else {
    iVar1 = iVar18 + -0xc;
    puVar3 = memcpy(&local_88,puVar17 + 0xc,(iVar18 + 0x3ffffff4) * 4);
    if (0xb < iVar1) goto LAB_00231d6e;
  }
  __n = iVar1 * -4 + 0x30;
  if (0xb < iVar1) {
    __n = 4;
  }
  memset(puVar3 + iVar1,0,__n);
LAB_00231d6e:
  uVar8 = local_88 + *rp;
  uVar14 = local_64 + uVar8;
  uVar15 = local_68 + uVar14;
  uVar11 = ((uint)CARRY4(local_88,*rp) + (uint)CARRY4(local_64,uVar8) +
           (uint)CARRY4(local_68,uVar14)) - (uint)(uVar15 < local_5c);
  uVar9 = uVar11 + rp[1];
  *rp = uVar15 - local_5c;
  uVar8 = local_84 + uVar9;
  uVar14 = local_60 + uVar8;
  uVar15 = local_5c + uVar14;
  uVar4 = uVar15 - local_88;
  uVar9 = ((((int)uVar11 >> 0x1f) + (uint)CARRY4(uVar11,rp[1]) + (uint)CARRY4(local_84,uVar9) +
            (uint)CARRY4(local_60,uVar8) + (uint)CARRY4(local_5c,uVar14)) -
          (uint)(uVar15 < local_88)) - (uint)(uVar4 < local_68);
  rp[1] = uVar4 - local_68;
  uVar8 = uVar9 + rp[2];
  uVar14 = local_80 + uVar8;
  uVar15 = local_5c + uVar14;
  uVar4 = uVar15 - local_84;
  uVar12 = ((((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,rp[2]) + (uint)CARRY4(local_80,uVar8) +
            (uint)CARRY4(local_5c,uVar14)) - (uint)(uVar15 < local_84)) - (uint)(uVar4 < local_64);
  rp[2] = uVar4 - local_64;
  uVar7 = uVar12 + rp[3];
  uVar8 = local_7c + uVar7;
  uVar14 = local_88 + uVar8;
  uVar15 = local_68 + uVar14;
  uVar4 = local_64 + uVar15;
  uVar9 = uVar4 - local_80;
  uVar11 = uVar9 - local_60;
  uVar16 = (((((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,rp[3]) + (uint)CARRY4(local_7c,uVar7) +
              (uint)CARRY4(local_88,uVar8) + (uint)CARRY4(local_68,uVar14) +
             (uint)CARRY4(local_64,uVar15)) - (uint)(uVar4 < local_80)) - (uint)(uVar9 < local_60))
           - (uint)(uVar11 < local_5c);
  rp[3] = uVar11 - local_5c;
  uVar10 = uVar16 + rp[4];
  uVar8 = local_64 + uVar10;
  uVar14 = local_64 + uVar8;
  uVar15 = local_78 + uVar14;
  uVar4 = local_84 + uVar15;
  uVar9 = local_88 + uVar4;
  uVar11 = local_68 + uVar9;
  uVar7 = local_60 + uVar11;
  uVar12 = uVar7 - local_7c;
  uVar5 = uVar12 - local_5c;
  uVar12 = (((((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar16,rp[4]) + (uint)CARRY4(local_64,uVar10) +
              (uint)CARRY4(local_64,uVar8) + (uint)CARRY4(local_78,uVar14) +
              (uint)CARRY4(local_84,uVar15) + (uint)CARRY4(local_88,uVar4) +
              (uint)CARRY4(local_68,uVar9) + (uint)CARRY4(local_60,uVar11)) -
            (uint)(uVar7 < local_7c)) - (uint)(uVar12 < local_5c)) - (uint)(uVar5 < local_5c);
  rp[4] = uVar5 - local_5c;
  uVar5 = uVar12 + rp[5];
  uVar4 = local_60 + uVar5;
  uVar9 = local_60 + uVar4;
  uVar11 = local_74 + uVar9;
  uVar7 = local_80 + uVar11;
  uVar8 = local_84 + uVar7;
  uVar14 = local_64 + uVar8;
  uVar15 = local_5c + uVar14;
  uVar8 = (((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar12,rp[5]) + (uint)CARRY4(local_60,uVar5) +
           (uint)CARRY4(local_60,uVar4) + (uint)CARRY4(local_74,uVar9) +
           (uint)CARRY4(local_80,uVar11) + (uint)CARRY4(local_84,uVar7) +
           (uint)CARRY4(local_64,uVar8) + (uint)CARRY4(local_5c,uVar14)) - (uint)(uVar15 < local_78)
  ;
  rp[5] = uVar15 - local_78;
  uVar5 = uVar8 + rp[6];
  uVar14 = local_5c + uVar5;
  uVar12 = rp[7];
  uVar15 = local_5c + uVar14;
  uVar4 = local_70 + uVar15;
  uVar9 = local_7c + uVar4;
  uVar11 = local_80 + uVar9;
  uVar7 = local_60 + uVar11;
  uVar14 = (((int)uVar8 >> 0x1f) + (uint)CARRY4(uVar8,rp[6]) + (uint)CARRY4(local_5c,uVar5) +
            (uint)CARRY4(local_5c,uVar14) + (uint)CARRY4(local_70,uVar15) +
            (uint)CARRY4(local_7c,uVar4) + (uint)CARRY4(local_80,uVar9) +
           (uint)CARRY4(local_60,uVar11)) - (uint)(uVar7 < local_74);
  rp[6] = uVar7 - local_74;
  uVar8 = uVar14 + uVar12;
  uVar15 = local_6c + uVar8;
  uVar4 = local_78 + uVar15;
  uVar9 = local_7c + uVar4;
  uVar11 = local_5c + uVar9;
  rp[7] = uVar11 - local_70;
  uVar9 = (((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,uVar12) + (uint)CARRY4(local_6c,uVar8) +
           (uint)CARRY4(local_78,uVar15) + (uint)CARRY4(local_7c,uVar4) +
          (uint)CARRY4(local_5c,uVar9)) - (uint)(uVar11 < local_70);
  uVar4 = uVar9 + rp[8];
  uVar8 = local_68 + uVar4;
  uVar14 = local_74 + uVar8;
  uVar15 = local_78 + uVar14;
  uVar14 = (((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar9,rp[8]) + (uint)CARRY4(local_68,uVar4) +
            (uint)CARRY4(local_74,uVar8) + (uint)CARRY4(local_78,uVar14)) -
           (uint)(uVar15 < local_6c);
  rp[8] = uVar15 - local_6c;
  uVar8 = uVar14 + rp[9];
  uVar15 = local_64 + uVar8;
  uVar4 = local_70 + uVar15;
  uVar9 = local_74 + uVar4;
  uVar4 = (((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,rp[9]) + (uint)CARRY4(local_64,uVar8) +
           (uint)CARRY4(local_70,uVar15) + (uint)CARRY4(local_74,uVar4)) - (uint)(uVar9 < local_68);
  rp[9] = uVar9 - local_68;
  uVar9 = uVar4 + rp[10];
  uVar8 = local_60 + uVar9;
  uVar14 = local_6c + uVar8;
  uVar15 = local_70 + uVar14;
  uVar14 = (((int)uVar4 >> 0x1f) + (uint)CARRY4(uVar4,rp[10]) + (uint)CARRY4(local_60,uVar9) +
            (uint)CARRY4(local_6c,uVar8) + (uint)CARRY4(local_70,uVar14)) -
           (uint)(uVar15 < local_64);
  rp[10] = uVar15 - local_64;
  uVar8 = uVar14 + rp[0xb];
  uVar15 = local_5c + uVar8;
  uVar4 = local_68 + uVar15;
  uVar9 = local_6c + uVar4;
  uVar8 = (((int)uVar14 >> 0x1f) + (uint)CARRY4(uVar14,rp[0xb]) + (uint)CARRY4(local_5c,uVar8) +
           (uint)CARRY4(local_68,uVar15) + (uint)CARRY4(local_6c,uVar4)) - (uint)(uVar9 < local_60);
  rp[0xb] = uVar9 - local_60;
  local_b8 = bn_sub_words;
  if ((int)uVar8 < 1) {
    if (uVar8 == 0) {
      uVar8 = 0xffffffff;
      local_b8 = bn_sub_words;
    }
    else {
      uVar6 = bn_add_words(rp,rp,(ulong *)(&DAT_002eb0f0 + ~uVar8 * 0x30),0xc);
      uVar8 = -uVar6;
      local_b8 = (code *)(uVar6 - 1 & (uint)bn_add_words | uVar8 & (uint)bn_sub_words);
    }
  }
  else {
    uVar6 = bn_sub_words(rp,rp,(ulong *)(&DAT_002eb0f0 + (uVar8 - 1) * 0x30),0xc);
    uVar8 = -uVar6;
  }
  iVar1 = (*local_b8)(auStack_58,rp,&DAT_002eb0f0,0xc);
  puVar17 = r->d;
  iVar18 = 0xc;
  puVar13 = (ulong *)(((uint)rp ^ (uint)auStack_58) & uVar8 & -iVar1 ^ (uint)auStack_58);
  *rp = *puVar13;
  rp[1] = puVar13[1];
  rp[2] = puVar13[2];
  rp[3] = puVar13[3];
  rp[4] = puVar13[4];
  rp[5] = puVar13[5];
  rp[6] = puVar13[6];
  rp[7] = puVar13[7];
  rp[8] = puVar13[8];
  rp[9] = puVar13[9];
  rp[10] = puVar13[10];
  rp[0xb] = puVar13[0xb];
  r->top = 0xc;
  if (puVar17[0xb] == 0) {
    if (puVar17[10] == 0) {
      if (puVar17[9] == 0) {
        if (puVar17[8] == 0) {
          if (puVar17[7] == 0) {
            if (puVar17[6] == 0) {
              if (puVar17[5] == 0) {
                if (puVar17[4] == 0) {
                  if (puVar17[3] == 0) {
                    if (puVar17[2] == 0) {
                      if (puVar17[1] == 0) {
                        if (*puVar17 == 0) {
                          r->top = 0;
                          r->neg = 0;
                          return 1;
                        }
                        iVar18 = 1;
                      }
                      else {
                        iVar18 = 2;
                      }
                    }
                    else {
                      iVar18 = 3;
                    }
                  }
                  else {
                    iVar18 = 4;
                  }
                }
                else {
                  iVar18 = 5;
                }
              }
              else {
                iVar18 = 6;
              }
            }
            else {
              iVar18 = 7;
            }
          }
          else {
            iVar18 = 8;
          }
        }
        else {
          iVar18 = 9;
        }
      }
      else {
        iVar18 = 10;
      }
    }
    else {
      iVar18 = 0xb;
    }
  }
  r->top = iVar18;
  return 1;
}
