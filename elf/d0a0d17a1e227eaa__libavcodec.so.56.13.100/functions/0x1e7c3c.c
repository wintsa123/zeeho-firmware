// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e7c3c
// 地址：0x1e7c3c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e7c3c(int param_1,ushort *param_2,uint param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int iVar1;
  ushort *puVar3;
  ushort *puVar2;
  uint uVar4;
  undefined2 *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  int local_40;

  iVar1 = (param_6 + -1) * 4;
  if (0 < param_4) {
    uVar4 = param_3 >> 1;
    if (0 < param_7) {
      puVar7 = param_2 + param_7;
      local_40 = 0;
      do {
        puVar5 = (undefined2 *)(param_1 + -2);
        puVar6 = param_2 + -(uVar4 + 1);
        puVar2 = param_2;
        puVar8 = param_2 + uVar4 * 2;
        puVar9 = param_2 + uVar4;
        do {
          puVar3 = puVar2 + 1;
          puVar6 = puVar6 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = (short)((int)((uint)*puVar8 * (int)(char)(&DAT_00448a93)[iVar1] +
                                 (uint)*puVar9 * (int)(char)(&DAT_00448a92)[iVar1] +
                                 (uint)*puVar6 * (int)(char)(&DAT_00448a90)[iVar1] +
                                 (uint)*puVar2 * (int)(char)(&DAT_00448a91)[iVar1]) >> 4);
          puVar2 = puVar3;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        } while (puVar7 != puVar3);
        param_1 = param_1 + 0x80;
        param_2 = (ushort *)((int)param_2 + (param_3 & 0xfffffffe));
        puVar7 = (ushort *)((int)puVar7 + (param_3 & 0xfffffffe));
        local_40 = local_40 + 1;
      } while (param_4 != local_40);
    }
  }
  return;
}
