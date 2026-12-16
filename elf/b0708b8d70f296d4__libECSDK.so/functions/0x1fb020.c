// 功能：内部函数：作为内部辅助例程执行数据处理；调用 bn_expand2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001fb020
// 地址：0x1fb020
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001fb020(BIGNUM *param_1,int param_2,uint *param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  ulong *puVar5;
  uint uVar6;
  BIGNUM *pBVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  ulong *puVar13;
  ulong *puVar14;
  uint local_50;
  uint *local_40;
  ulong *local_3c;

  if ((param_1->dmax < param_2) && (pBVar7 = bn_expand2(param_1,param_2), pBVar7 == (BIGNUM *)0x0))
  {
    return 0;
  }
  if ((int)param_5 < 4) {
    if (0 < param_2) {
      puVar13 = param_1->d;
      puVar5 = puVar13;
      do {
        uVar9 = 0;
        uVar8 = 0;
        puVar11 = param_3;
        do {
          uVar4 = uVar8 ^ param_4;
          uVar8 = uVar8 + 1;
          uVar9 = uVar9 | *puVar11 & (int)(uVar4 - 1 & ~uVar4) >> 0x1f;
          puVar11 = puVar11 + 1;
        } while ((int)uVar8 < 1 << (param_5 & 0xff));
        puVar14 = puVar5 + 1;
        *puVar5 = uVar9;
        param_3 = (uint *)((int)param_3 + (4 << (param_5 & 0xff)));
        puVar5 = puVar14;
      } while (puVar14 != puVar13 + param_2);
    }
  }
  else {
    uVar4 = param_5 - 2;
    uVar8 = (int)param_4 >> (uVar4 & 0xff);
    uVar9 = 1 << (uVar4 & 0xff);
    if (0 < param_2) {
      puVar5 = param_1->d;
      local_40 = param_3;
      local_3c = puVar5;
      do {
        uVar12 = 0;
        local_50 = 0;
        puVar11 = local_40;
        do {
          uVar6 = *puVar11;
          puVar1 = (uint *)((int)puVar11 + (4 << (uVar4 & 0xff)));
          uVar10 = uVar12 ^ uVar9 - 1 & param_4;
          puVar2 = (uint *)((int)puVar11 + (8 << (uVar4 & 0xff)));
          puVar3 = (uint *)((int)puVar11 + (0xc << (uVar4 & 0xff)));
          uVar12 = uVar12 + 1;
          puVar11 = puVar11 + 1;
          local_50 = local_50 |
                     (*puVar2 & (int)((uVar8 ^ 2) - 1 & ~(uVar8 ^ 2)) >> 0x1f |
                      *puVar1 & (int)((uVar8 ^ 1) - 1 & ~(uVar8 ^ 1)) >> 0x1f |
                      uVar6 & (int)(uVar8 - 1 & ~uVar8) >> 0x1f |
                     *puVar3 & (int)(~(uVar8 ^ 3) & (uVar8 ^ 3) - 1) >> 0x1f) &
                     (int)(uVar10 - 1 & ~uVar10) >> 0x1f;
        } while (uVar9 != uVar12);
        puVar13 = local_3c + 1;
        *local_3c = local_50;
        local_40 = (uint *)((int)local_40 + (4 << (param_5 & 0xff)));
        local_3c = puVar13;
      } while (puVar13 != puVar5 + param_2);
    }
  }
  param_1->top = param_2;
  return 1;
}
