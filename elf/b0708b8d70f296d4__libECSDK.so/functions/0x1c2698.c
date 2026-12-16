// 功能：实现 bn_mul_high：处理相关业务逻辑；调用 bn_cmp_words、bn_sub_words、bn_mul_comba8、bn_mul_recursive、bn_add_words，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：bn_mul_high
// 地址：0x1c2698
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void bn_mul_high(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,int param_5,
                ulong *param_6)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  uint uVar9;
  ulong *puVar10;
  ulong *puVar11;
  uint uVar12;
  ulong *puVar13;
  int num;
  uint uVar14;
  ulong *rp;
  ulong *puVar15;
  bool bVar16;

  num = param_5 / 2;
  puVar15 = param_2 + num;
  puVar10 = param_3 + num;
  puVar11 = param_1 + num;
  iVar1 = bn_cmp_words(param_2,puVar15,num);
  iVar2 = bn_cmp_words(puVar10,param_3,num);
  switch(iVar2 + iVar1 * 3) {
  case 2:
    bn_sub_words(param_1,param_2,puVar15,num);
    bn_sub_words(puVar11,param_3,puVar10,num);
    bVar16 = true;
    break;
  case 4:
    bn_sub_words(param_1,param_2,puVar15,num);
    bn_sub_words(puVar11,puVar10,param_3,num);
    bVar16 = false;
    break;
  case -4:
    bn_sub_words(param_1,puVar15,param_2,num);
    bn_sub_words(puVar11,param_3,puVar10,num);
    bVar16 = false;
    break;
  default:
    bVar16 = false;
    break;
  case -2:
    bn_sub_words(param_1,puVar15,param_2,num);
    bn_sub_words(puVar11,puVar10,param_3,num);
    bVar16 = true;
  }
  rp = param_6 + param_5;
  if (num == 8) {
    bn_mul_comba8(param_6,param_1,puVar11);
    bn_mul_comba8(param_1,puVar15,puVar10);
  }
  else {
    bn_mul_recursive(param_6,param_1,puVar11,num,0,0,rp);
    bn_mul_recursive(param_1,puVar15,puVar10,num,0,0,rp);
  }
  iVar1 = param_5 + num;
  puVar15 = param_6 + iVar1;
  puVar10 = param_1;
  if (param_4 != (ulong *)0x0) {
    bn_add_words(puVar15,param_1,param_4,num);
    puVar10 = puVar15;
  }
  if (bVar16) {
    bn_sub_words(rp,puVar10,param_6,num);
  }
  else {
    bn_add_words(rp,puVar10,param_6,num);
  }
  if (param_4 == (ulong *)0x0) {
    if (0 < num) {
      iVar2 = 0;
      if (8 < num) {
        iVar2 = 0;
        puVar10 = param_6 + param_5 + 0x13;
        puVar13 = param_6 + iVar1 + 0x13;
        do {
          iVar2 = iVar2 + 8;
          HintPreloadData(puVar10);
          HintPreloadData(puVar13);
          puVar13[-0x13] = -puVar10[-0x13];
          puVar13[-0x12] = -puVar10[-0x12];
          puVar13[-0x11] = -puVar10[-0x11];
          puVar13[-0x10] = -puVar10[-0x10];
          puVar13[-0xf] = -puVar10[-0xf];
          puVar13[-0xe] = -puVar10[-0xe];
          puVar13[-0xd] = -puVar10[-0xd];
          puVar13[-0xc] = -puVar10[-0xc];
          puVar10 = puVar10 + 8;
          puVar13 = puVar13 + 8;
        } while (iVar2 != (num - 9U & 0xfffffff8) + 8);
      }
      puVar10 = param_6 + iVar2 + param_5 + -1;
      puVar13 = param_6 + iVar1 + iVar2 + -1;
      do {
        puVar10 = puVar10 + 1;
        iVar2 = iVar2 + 1;
        puVar13 = puVar13 + 1;
        *puVar13 = -*puVar10;
      } while (iVar2 < num);
    }
    uVar3 = 0;
    puVar10 = puVar15;
  }
  else {
    bn_sub_words(puVar15,param_4 + num,rp,num);
    uVar3 = bn_add_words(rp,puVar15,param_4,num);
    puVar10 = rp;
  }
  uVar4 = bn_add_words(rp,puVar10,param_1,num);
  if (bVar16) {
    uVar5 = bn_sub_words(rp,rp,param_6,num);
    uVar5 = -uVar5;
    uVar6 = bn_add_words(param_1,param_1,puVar15,num);
    uVar7 = bn_add_words(param_1,param_1,puVar11,num);
    uVar8 = bn_sub_words(param_1,param_1,param_6 + num,num);
    uVar9 = (uVar6 + uVar7) - uVar8;
  }
  else {
    uVar5 = bn_add_words(rp,rp,param_6,num);
    uVar6 = bn_add_words(param_1,param_1,puVar15,num);
    uVar7 = bn_add_words(param_1,param_1,puVar11,num);
    uVar8 = bn_add_words(param_1,param_1,param_6 + num,num);
    uVar9 = uVar8 + uVar6 + uVar7;
  }
  uVar14 = uVar3 + uVar4 + uVar5;
  if (uVar14 != 0) {
    if ((int)uVar14 < 1) {
      puVar11 = param_1 + -1;
      uVar14 = -uVar14;
      do {
        puVar11 = puVar11 + 1;
        uVar12 = *puVar11;
        *puVar11 = uVar12 - uVar14;
        bVar16 = uVar12 < uVar14;
        uVar14 = 1;
      } while (bVar16);
    }
    else {
      puVar11 = param_1 + -1;
      do {
        puVar11 = puVar11 + 1;
        bVar16 = CARRY4(*puVar11,uVar14);
        uVar3 = *puVar11 + uVar14;
        uVar14 = 1;
        *puVar11 = uVar3;
      } while (bVar16);
    }
  }
  if (uVar9 != 0) {
    if ((int)uVar9 < 1) {
      param_1 = param_1 + num + -1;
      uVar9 = -uVar9;
      do {
        param_1 = param_1 + 1;
        uVar14 = *param_1;
        *param_1 = uVar14 - uVar9;
        bVar16 = uVar14 < uVar9;
        uVar9 = 1;
      } while (bVar16);
      return;
    }
    param_1 = param_1 + num + -1;
    do {
      param_1 = param_1 + 1;
      bVar16 = CARRY4(*param_1,uVar9);
      uVar3 = *param_1 + uVar9;
      uVar9 = 1;
      *param_1 = uVar3;
    } while (bVar16);
  }
  return;
}
