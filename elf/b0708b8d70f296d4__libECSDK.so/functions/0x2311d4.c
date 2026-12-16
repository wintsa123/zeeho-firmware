// 功能：实现 BN_nist_mod_192：处理相关业务逻辑；调用 BN_nnmod、BN_ucmp、BN_set_word、BN_copy、bn_expand2，操作全局量 LAB_002311fa、DAT_00321150，根据条件分支处理，返回处理结果。
// 名称：BN_nist_mod_192
// 地址：0x2311d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_nist_mod_192(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  BIGNUM *pBVar2;
  uint *puVar3;
  ulong uVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  ulong *puVar7;
  ulong *rp;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong *puVar11;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  ulong auStack_40 [7];

  if (a->neg != 0) {
LAB_002311fa:
    iVar1 = BN_nnmod(r,a,(BIGNUM *)&DAT_00321150,ctx);
    return iVar1;
  }
  puVar11 = a->d;
  iVar10 = a->top;
  iVar1 = BN_ucmp(a,(BIGNUM *)&DAT_003211b4);
  if (-1 < iVar1) goto LAB_002311fa;
  iVar1 = BN_ucmp((BIGNUM *)&DAT_00321150,a);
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
    rp = puVar11;
  }
  else {
    if ((r->dmax < 6) && (pBVar2 = bn_expand2(r,6), pBVar2 == (BIGNUM *)0x0)) {
      return 0;
    }
    rp = r->d;
    *rp = *puVar11;
    rp[1] = puVar11[1];
    rp[2] = puVar11[2];
    rp[3] = puVar11[3];
    rp[4] = puVar11[4];
    rp[5] = puVar11[5];
  }
  if (iVar10 < 7) {
    iVar1 = 0;
    puVar3 = &local_58;
  }
  else {
    iVar1 = iVar10 + -6;
    puVar3 = memcpy(&local_58,puVar11 + 6,(iVar10 + 0x3ffffffa) * 4);
    if (5 < iVar1) goto LAB_002312b4;
  }
  __n = iVar1 * -4 + 0x18;
  if (5 < iVar1) {
    __n = 4;
  }
  memset(puVar3 + iVar1,0,__n);
LAB_002312b4:
  uVar5 = *rp;
  uVar8 = local_58 + uVar5;
  *rp = local_48 + uVar8;
  uVar5 = (uint)CARRY4(local_58,uVar5) + (uint)CARRY4(local_48,uVar8);
  uVar6 = rp[1];
  uVar8 = uVar5 + uVar6;
  uVar9 = local_54 + uVar8;
  rp[1] = local_44 + uVar9;
  uVar8 = (uint)CARRY4(uVar5,uVar6) + (uint)CARRY4(local_54,uVar8) + (uint)CARRY4(local_44,uVar9);
  uVar9 = uVar8 + rp[2];
  uVar5 = local_58 + uVar9;
  uVar6 = local_50 + uVar5;
  uVar5 = (uint)CARRY4(uVar8,rp[2]) + (uint)CARRY4(local_58,uVar9) + (uint)CARRY4(local_50,uVar5) +
          (uint)CARRY4(local_48,uVar6);
  rp[2] = local_48 + uVar6;
  uVar6 = uVar5 + rp[3];
  uVar8 = local_54 + uVar6;
  uVar9 = local_4c + uVar8;
  uVar6 = (uint)CARRY4(uVar5,rp[3]) + (uint)CARRY4(local_54,uVar6) + (uint)CARRY4(local_4c,uVar8) +
          (uint)CARRY4(local_44,uVar9);
  rp[3] = local_44 + uVar9;
  uVar5 = uVar6 + rp[4];
  uVar8 = local_50 + uVar5;
  uVar5 = (uint)CARRY4(uVar6,rp[4]) + (uint)CARRY4(local_50,uVar5) + (uint)CARRY4(local_48,uVar8);
  rp[4] = local_48 + uVar8;
  uVar6 = uVar5 + rp[5];
  uVar8 = 0xffffffff;
  uVar9 = local_4c + uVar6;
  iVar1 = (uint)CARRY4(uVar5,rp[5]) + (uint)CARRY4(local_4c,uVar6) + (uint)CARRY4(local_44,uVar9);
  rp[5] = local_44 + uVar9;
  if (iVar1 != 0) {
    uVar4 = bn_sub_words(rp,rp,(ulong *)(&DAT_002eafd0 + (iVar1 + -1) * 0x18),6);
    uVar8 = -uVar4;
  }
  uVar4 = bn_sub_words(auStack_40,rp,(ulong *)&DAT_002eafd0,6);
  puVar11 = r->d;
  iVar1 = 6;
  puVar7 = (ulong *)(((uint)rp ^ (uint)auStack_40) & uVar8 & -uVar4 ^ (uint)auStack_40);
  *rp = *puVar7;
  rp[1] = puVar7[1];
  rp[2] = puVar7[2];
  rp[3] = puVar7[3];
  rp[4] = puVar7[4];
  rp[5] = puVar7[5];
  r->top = 6;
  if (puVar11[5] == 0) {
    if (puVar11[4] == 0) {
      if (puVar11[3] == 0) {
        if (puVar11[2] == 0) {
          if (puVar11[1] == 0) {
            if (*puVar11 == 0) {
              r->top = 0;
              r->neg = 0;
              return 1;
            }
            iVar1 = 1;
          }
          else {
            iVar1 = 2;
          }
        }
        else {
          iVar1 = 3;
        }
      }
      else {
        iVar1 = 4;
      }
    }
    else {
      iVar1 = 5;
    }
  }
  r->top = iVar1;
  return 1;
}
