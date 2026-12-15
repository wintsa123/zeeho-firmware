// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00090cb4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0008c614
// 地址：0x8c614
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0008c614(int *param_1,int param_2,uint *param_3,uint param_4,uint param_5)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  uint *puVar14;
  uint *local_40;
  uint *local_3c;

  iVar3 = FUN_00090cb4();
  uVar5 = 0;
  if (iVar3 != 0) {
    if ((int)param_5 < 4) {
      if (0 < param_2) {
        puVar12 = (uint *)*param_1;
        puVar6 = puVar12;
        do {
          uVar9 = 0;
          uVar8 = 0;
          puVar14 = param_3;
          do {
            uVar4 = uVar8 ^ param_4;
            uVar8 = uVar8 + 1;
            uVar9 = uVar9 | *puVar14 & (int)(uVar4 - 1 & ~uVar4) >> 0x1f;
            puVar14 = puVar14 + 1;
          } while (1 << (param_5 & 0xff) != uVar8);
          puVar14 = puVar6 + 1;
          *puVar6 = uVar9;
          param_3 = (uint *)((int)param_3 + (4 << (param_5 & 0xff)));
          puVar6 = puVar14;
        } while (puVar12 + param_2 != puVar14);
      }
    }
    else {
      uVar8 = param_5 - 2;
      uVar9 = (int)param_4 >> (uVar8 & 0xff);
      uVar4 = 1 << (uVar8 & 0xff);
      if (0 < param_2) {
        puVar6 = (uint *)*param_1;
        local_40 = param_3;
        local_3c = puVar6;
        do {
          uVar13 = 0;
          uVar7 = 0;
          puVar12 = local_40;
          do {
            uVar10 = *puVar12;
            puVar14 = (uint *)((4 << (uVar8 & 0xff)) + (int)puVar12);
            uVar11 = uVar7 ^ uVar4 - 1 & param_4;
            puVar1 = (uint *)((8 << (uVar8 & 0xff)) + (int)puVar12);
            uVar7 = uVar7 + 1;
            puVar2 = (uint *)((0xc << (uVar8 & 0xff)) + (int)puVar12);
            puVar12 = puVar12 + 1;
            uVar13 = uVar13 | (*puVar1 & (int)((uVar9 ^ 2) - 1 & ~(uVar9 ^ 2)) >> 0x1f |
                               *puVar14 & (int)(~(uVar9 ^ 1) & (uVar9 ^ 1) - 1) >> 0x1f |
                               uVar10 & (int)(uVar9 - 1 & ~uVar9) >> 0x1f |
                              *puVar2 & (int)((uVar9 ^ 3) - 1 & ~(uVar9 ^ 3)) >> 0x1f) &
                              (int)(uVar11 - 1 & ~uVar11) >> 0x1f;
          } while (uVar4 != uVar7);
          local_40 = (uint *)((int)local_40 + (4 << (param_5 & 0xff)));
          puVar12 = local_3c + 1;
          *local_3c = uVar13;
          local_3c = puVar12;
        } while (puVar6 + param_2 != puVar12);
      }
    }
    uVar5 = 1;
    param_1[1] = param_2;
  }
  return uVar5;
}
