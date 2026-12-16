// 功能：实现 BN_nist_mod_521：处理相关业务逻辑；调用 BN_is_negative、BN_ucmp、BN_nnmod、BN_set_word、BN_copy，操作全局量 DAT_001c6ee8、DAT_001c6ed4，根据条件分支处理，包含循环遍历。
// 名称：BN_nist_mod_521
// 地址：0x93874
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int BN_nist_mod_521(BIGNUM *r,BIGNUM *a,BIGNUM *p,BN_CTX *ctx)

{
  int iVar1;
  uint uVar2;
  BIGNUM *pBVar3;
  uint uVar4;
  ulong *puVar5;
  uint *puVar6;
  size_t __n;
  ulong *puVar8;
  ulong *puVar7;
  ulong *puVar9;
  ulong *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulong uStack_6c;
  uint local_68 [2];
  undefined8 local_60;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;

  puVar6 = local_68;
  puVar10 = a->d;
  uVar11 = a->top;
  iVar1 = BN_is_negative(a);
  if ((iVar1 != 0) || (iVar1 = BN_ucmp(a,(BIGNUM *)&DAT_001c6ee8), -1 < iVar1)) {
    iVar1 = BN_nnmod(r,a,(BIGNUM *)&DAT_001c6ed4,ctx);
    return iVar1;
  }
  iVar1 = BN_ucmp((BIGNUM *)&DAT_001c6ed4,a);
  if (iVar1 == 0) {
    BN_set_word(r,0);
    return 1;
  }
  if (0 < iVar1) {
    if (a == r) {
      return 1;
    }
    pBVar3 = BN_copy(r,a);
    return (uint)(pBVar3 != (BIGNUM *)0x0);
  }
  if (a == r) {
    puVar9 = puVar10;
  }
  else {
    iVar1 = FUN_00090cb4(r,0x11);
    if (iVar1 == 0) {
      return 0;
    }
    puVar9 = r->d;
    if ((uint)((int)puVar10 + (0xf - (int)puVar9)) < 0x1f) {
      *puVar9 = *puVar10;
      puVar9[1] = puVar10[1];
      puVar9[2] = puVar10[2];
      puVar9[3] = puVar10[3];
      puVar9[4] = puVar10[4];
      puVar9[5] = puVar10[5];
      puVar9[6] = puVar10[6];
      puVar9[7] = puVar10[7];
      puVar9[8] = puVar10[8];
      puVar9[9] = puVar10[9];
      puVar9[10] = puVar10[10];
      puVar9[0xb] = puVar10[0xb];
      puVar9[0xc] = puVar10[0xc];
      puVar9[0xd] = puVar10[0xd];
      puVar9[0xe] = puVar10[0xe];
      puVar9[0xf] = puVar10[0xf];
      puVar9[0x10] = puVar10[0x10];
    }
    else {
      uVar12 = *(undefined8 *)(puVar10 + 2);
      *(undefined8 *)puVar9 = *(undefined8 *)puVar10;
      *(undefined8 *)(puVar9 + 2) = uVar12;
      uVar12 = *(undefined8 *)(puVar10 + 6);
      *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar10 + 4);
      *(undefined8 *)(puVar9 + 6) = uVar12;
      uVar12 = *(undefined8 *)(puVar10 + 10);
      *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(puVar10 + 8);
      *(undefined8 *)(puVar9 + 10) = uVar12;
      uVar12 = *(undefined8 *)(puVar10 + 0xe);
      *(undefined8 *)(puVar9 + 0xc) = *(undefined8 *)(puVar10 + 0xc);
      *(undefined8 *)(puVar9 + 0xe) = uVar12;
      puVar9[0x10] = puVar10[0x10];
    }
  }
  uVar2 = uVar11 - 0x10;
  if ((int)uVar2 < 1) {
    uVar2 = 0;
  }
  else {
    puVar7 = puVar10 + 0x10;
    if (uVar11 - 0x11 < 8 || puVar7 < &local_58 && local_68 < puVar10 + 0x14) {
      puVar5 = &uStack_6c;
      do {
        puVar8 = puVar7 + 1;
        puVar5 = puVar5 + 1;
        *puVar5 = *puVar7;
        puVar7 = puVar8;
      } while (puVar10 + uVar11 != puVar8);
    }
    else {
      puVar5 = puVar7 + (uVar2 & 0xfffffffc);
      do {
        uVar12 = *(undefined8 *)puVar7;
        uVar13 = *(undefined8 *)(puVar7 + 2);
        puVar7 = puVar7 + 4;
        *(undefined8 *)puVar6 = uVar12;
        *(undefined8 *)((int)puVar6 + 8) = uVar13;
        puVar6 = (uint *)((int)puVar6 + 0x10);
      } while (puVar7 != puVar5);
      uVar4 = uVar2 & 0xfffffffc;
      if ((((uVar11 & 3) != 0) &&
          (local_68[uVar4] = puVar10[uVar4 + 0x10], (int)(uVar4 + 1) < (int)uVar2)) &&
         (local_68[uVar4 + 1] = puVar10[uVar4 + 0x11], (int)(uVar4 + 2) < (int)uVar2)) {
        local_68[uVar4 + 2] = puVar10[uVar4 + 0x12];
      }
    }
    if (0x10 < (int)uVar2) goto LAB_000939ca;
  }
  __n = (0x11 - uVar2) * 4;
  if (0x10 < (int)uVar2) {
    __n = 4;
  }
  memset(local_68 + uVar2,0,__n);
LAB_000939ca:
  uVar11 = local_68[1] << 0x17;
  local_68[1] = (uint)local_60 << 0x17 | local_68[1] >> 9;
  local_68[0] = uVar11 | local_68[0] >> 9;
  local_60._0_4_ = local_60._4_4_ << 0x17 | (uint)local_60 >> 9;
  local_60._4_4_ = local_58 << 0x17 | local_60._4_4_ >> 9;
  local_58 = local_54 << 0x17 | local_58 >> 9;
  local_54 = local_50 << 0x17 | local_54 >> 9;
  local_50 = local_4c << 0x17 | local_50 >> 9;
  local_4c = local_48 << 0x17 | local_4c >> 9;
  local_48 = local_44 << 0x17 | local_48 >> 9;
  local_44 = local_40 << 0x17 | local_44 >> 9;
  local_40 = local_3c << 0x17 | local_40 >> 9;
  uVar11 = local_38 << 0x17;
  local_38 = local_34 << 0x17 | local_38 >> 9;
  local_3c = uVar11 | local_3c >> 9;
  uVar2 = local_30 << 0x17;
  uVar11 = local_2c << 0x17;
  local_2c = local_28 << 0x17 | local_2c >> 9;
  local_30 = uVar11 | local_30 >> 9;
  local_34 = uVar2 | local_34 >> 9;
  local_28 = local_28 >> 9;
  puVar9[0x10] = puVar9[0x10] & 0x1ff;
  FUN_0008a93c(puVar9,puVar9,local_68,0x11);
  iVar1 = FUN_0008aa6c(local_68,puVar9,&DAT_00179610,0x11);
  puVar10 = (ulong *)(iVar1 - 1U & (uint)local_68 | -iVar1 & (uint)puVar9);
  if ((uint)((int)puVar9 + (0xf - (int)puVar10)) < 0x1f) {
    *puVar9 = *puVar10;
    puVar9[1] = puVar10[1];
    puVar9[2] = puVar10[2];
    puVar9[3] = puVar10[3];
    puVar9[4] = puVar10[4];
    puVar9[5] = puVar10[5];
    puVar9[6] = puVar10[6];
    puVar9[7] = puVar10[7];
    puVar9[8] = puVar10[8];
    puVar9[9] = puVar10[9];
    puVar9[10] = puVar10[10];
    puVar9[0xb] = puVar10[0xb];
    puVar9[0xc] = puVar10[0xc];
    puVar9[0xd] = puVar10[0xd];
    puVar9[0xe] = puVar10[0xe];
    puVar9[0xf] = puVar10[0xf];
    puVar9[0x10] = puVar10[0x10];
  }
  else {
    uVar12 = *(undefined8 *)(puVar10 + 2);
    *(undefined8 *)puVar9 = *(undefined8 *)puVar10;
    *(undefined8 *)(puVar9 + 2) = uVar12;
    uVar12 = *(undefined8 *)(puVar10 + 6);
    *(undefined8 *)(puVar9 + 4) = *(undefined8 *)(puVar10 + 4);
    *(undefined8 *)(puVar9 + 6) = uVar12;
    uVar12 = *(undefined8 *)(puVar10 + 10);
    *(undefined8 *)(puVar9 + 8) = *(undefined8 *)(puVar10 + 8);
    *(undefined8 *)(puVar9 + 10) = uVar12;
    uVar12 = *(undefined8 *)(puVar10 + 0xe);
    *(undefined8 *)(puVar9 + 0xc) = *(undefined8 *)(puVar10 + 0xc);
    *(undefined8 *)(puVar9 + 0xe) = uVar12;
    puVar9[0x10] = puVar10[0x10];
  }
  r->top = 0x11;
  FUN_00090da4(r);
  return 1;
}
