// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CARRY4，读写参数对象字段。
// 名称：FUN_000f3290
// 地址：0xf3290
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f3290(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  bool bVar12;

  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar1 = (int)(uVar2 << 0x1f) >> 0x1f;
  uVar6 = param_2[4];
  bVar11 = CARRY4(uVar3,uVar1) || CARRY4(uVar3 + uVar1,(uint)CARRY4(uVar2,uVar1));
  uVar3 = uVar3 + uVar1 + CARRY4(uVar2,uVar1);
  uVar7 = param_2[5];
  bVar12 = CARRY4(uVar4,uVar1) || CARRY4(uVar4 + uVar1,(uint)bVar11);
  uVar4 = uVar4 + uVar1 + bVar11;
  uVar8 = param_2[6];
  bVar11 = CARRY4(uVar5,(uint)bVar12);
  uVar5 = uVar5 + bVar12;
  uVar9 = param_2[7];
  bVar12 = CARRY4(uVar6,(uint)bVar11);
  uVar6 = uVar6 + bVar11;
  bVar11 = CARRY4(uVar7,(uint)bVar12);
  uVar7 = uVar7 + bVar12;
  uVar10 = -uVar1;
  bVar12 = CARRY4(uVar8,uVar10) || CARRY4(uVar8 + uVar10,(uint)bVar11);
  uVar8 = uVar8 + uVar10 + bVar11;
  uVar10 = uVar9 + uVar1 + bVar12;
  *param_1 = uVar2 + uVar1 >> 1 | uVar3 * -0x80000000;
  param_1[1] = uVar3 >> 1 | uVar4 * -0x80000000;
  param_1[2] = uVar4 >> 1 | uVar5 * -0x80000000;
  param_1[3] = uVar5 >> 1 | uVar6 * -0x80000000;
  param_1[4] = uVar6 >> 1 | uVar7 * -0x80000000;
  param_1[5] = uVar7 >> 1 | uVar8 * -0x80000000;
  param_1[6] = uVar8 >> 1 | uVar10 * -0x80000000;
  param_1[7] = uVar10 >> 1 |
               (uint)(CARRY4(uVar9,uVar1) || CARRY4(uVar9 + uVar1,(uint)bVar12)) << 0x1f;
  return;
}
