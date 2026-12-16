// 功能：实现 bn_mod_add_fixed_top：设置、写入或发送数据；调用 bn_expand2、CRYPTO_malloc、bn_sub_words、CARRY4、HintPreloadData，使用字符串 "bn_mod.c"，根据条件分支处理，包含循环遍历。
// 名称：bn_mod_add_fixed_top
// 地址：0x1fc330
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 bn_mod_add_fixed_top(BIGNUM *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  ulong uVar1;
  BIGNUM *pBVar2;
  uint uVar3;
  uint *puVar4;
  ulong *rp;
  ulong *puVar5;
  ulong *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  ulong *puVar12;
  uint words;
  ulong *puVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  ulong *local_bc;
  ulong *local_b0;
  ulong local_a8 [33];

  words = param_4[1];
  if ((param_1->dmax < (int)words) && (pBVar2 = bn_expand2(param_1,words), pBVar2 == (BIGNUM *)0x0))
  {
    return 0;
  }
  if (words < 0x21) {
    local_bc = local_a8;
  }
  else {
    local_bc = CRYPTO_malloc(words << 2,"bn_mod.c",0xae);
    if (local_bc == (ulong *)0x0) {
      return 0;
    }
  }
  local_b0 = local_a8;
  puVar6 = (ulong *)*param_4;
  rp = param_1->d;
  puVar5 = (ulong *)*param_2;
  if ((ulong *)*param_2 == (ulong *)0x0) {
    puVar5 = local_bc;
  }
  puVar12 = (ulong *)*param_3;
  if ((ulong *)*param_3 == (ulong *)0x0) {
    puVar12 = local_bc;
  }
  if (words == 0) {
    bn_sub_words(rp,local_bc,puVar6,0);
  }
  else {
    uVar9 = 0;
    puVar13 = local_bc + -1;
    iVar15 = 0;
    iVar14 = 0;
    uVar11 = 0;
    while( true ) {
      uVar8 = uVar11 + 1;
      uVar7 = puVar5[iVar14] & (int)(uVar11 - param_2[1]) >> 0x1f;
      uVar3 = puVar12[iVar15] & (int)(uVar11 - param_3[1]) >> 0x1f;
      bVar16 = CARRY4(uVar7,uVar9);
      uVar7 = uVar7 + uVar9;
      puVar13 = puVar13 + 1;
      *puVar13 = uVar3 + uVar7;
      if (CARRY4(uVar3,uVar7)) {
        uVar9 = 1;
      }
      if (!CARRY4(uVar3,uVar7)) {
        uVar9 = 0;
      }
      uVar9 = uVar9 + bVar16;
      iVar15 = iVar15 - ((int)(uVar8 - param_3[2]) >> 0x1f);
      iVar14 = iVar14 - ((int)(uVar8 - param_2[2]) >> 0x1f);
      if (words == uVar8) break;
      uVar11 = uVar8;
    }
    uVar1 = bn_sub_words(rp,local_bc,puVar6,words);
    uVar9 = uVar9 - uVar1;
    if (words < 9) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      puVar5 = local_bc + 0x10;
      puVar6 = rp + 0x10;
      do {
        uVar7 = uVar3 + 9;
        HintPreloadData(puVar5);
        uVar3 = uVar3 + 8;
        HintPreloadData(puVar6);
        puVar6[-0x10] = (puVar6[-0x10] ^ puVar5[-0x10]) & uVar9 ^ puVar6[-0x10];
        puVar5[-0x10] = 0;
        puVar6[-0xf] = (puVar6[-0xf] ^ puVar5[-0xf]) & uVar9 ^ puVar6[-0xf];
        puVar5[-0xf] = 0;
        puVar6[-0xe] = (puVar6[-0xe] ^ puVar5[-0xe]) & uVar9 ^ puVar6[-0xe];
        puVar5[-0xe] = 0;
        puVar6[-0xd] = (puVar6[-0xd] ^ puVar5[-0xd]) & uVar9 ^ puVar6[-0xd];
        puVar5[-0xd] = 0;
        puVar6[-0xc] = (puVar6[-0xc] ^ puVar5[-0xc]) & uVar9 ^ puVar6[-0xc];
        puVar5[-0xc] = 0;
        puVar6[-0xb] = (puVar6[-0xb] ^ puVar5[-0xb]) & uVar9 ^ puVar6[-0xb];
        puVar5[-0xb] = 0;
        puVar6[-10] = (puVar6[-10] ^ puVar5[-10]) & uVar9 ^ puVar6[-10];
        puVar5[-10] = 0;
        puVar6[-9] = (puVar6[-9] ^ puVar5[-9]) & uVar9 ^ puVar6[-9];
        puVar5[-9] = 0;
        puVar5 = puVar5 + 8;
        puVar6 = puVar6 + 8;
      } while (uVar7 < uVar11 - 6);
    }
    puVar10 = rp + (uVar3 - 1);
    puVar4 = local_bc + uVar3;
    do {
      puVar10 = puVar10 + 1;
      uVar3 = uVar3 + 1;
      *puVar10 = (*puVar4 ^ *puVar10) & uVar9 ^ *puVar10;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    } while (uVar3 < uVar8);
  }
  param_1->top = words;
  param_1->neg = 0;
  if (local_bc != local_b0) {
    CRYPTO_free(local_bc);
  }
  return 1;
}
