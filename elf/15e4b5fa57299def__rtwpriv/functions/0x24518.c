// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024350，操作全局量 DAT_0003ef20、DAT_0003ef2c，包含循环遍历，读写参数对象字段。
// 名称：FUN_00024518
// 地址：0x24518
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00024518(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;

  param_3 = param_3 >> 0xc;
  uVar7 = param_2 & ~DAT_0003ef20;
  uVar8 = (param_2 & DAT_0003ef20) >> 0xc;
  uVar9 = *(uint *)((uVar8 - DAT_0003ef2c) * 0xc + uVar7 + 0x20) & 8;
  FUN_00024350(param_1,uVar7,uVar8,uVar9,param_3,param_2);
  uVar1 = DAT_0003ef2c;
  uVar6 = param_4 << 4;
  iVar2 = uVar8 - DAT_0003ef2c;
  iVar4 = iVar2 * 0xc + uVar7;
  *(uint *)(iVar4 + 0x20) = uVar9 | *(uint *)(iVar4 + 0x20) & 4 | 1 | uVar6;
  puVar3 = (uint *)((iVar2 + 1) * 0xc + uVar7 + 0x20);
  for (uVar5 = 1; uVar5 < param_3 - 1; uVar5 = uVar5 + 1) {
    *puVar3 = *puVar3 & 4 | 1 | uVar6 | uVar5 << 0xc;
    puVar3 = puVar3 + 3;
  }
  iVar2 = (uVar8 + param_3 + ~uVar1) * 0xc + uVar7;
  *(uint *)(iVar2 + 0x20) = uVar6 | uVar9 | *(uint *)(iVar2 + 0x20) & 4 | 1 | (param_3 - 1) * 0x1000
  ;
  return;
}
