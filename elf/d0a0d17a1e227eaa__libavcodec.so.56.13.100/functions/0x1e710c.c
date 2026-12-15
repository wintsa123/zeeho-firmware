// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e710c
// 地址：0x1e710c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e710c(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 param_9,int param_10,int param_11)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *local_78;
  ushort *local_74;
  ushort *local_70;
  ushort *local_6c;
  int local_58;
  ushort *local_54;
  ushort *local_50;
  ushort *local_4c;
  int local_48;

  uVar4 = param_4 >> 1;
  iVar1 = (param_10 + -1) * 0x10;
  if (0 < param_5) {
    param_4 = param_4 & 0xfffffffe;
    if (0 < param_11) {
      local_6c = param_3 + param_11;
      local_54 = param_3 + uVar4 * 2;
      local_50 = param_3 + -(uVar4 + 1);
      local_48 = 0;
      local_58 = param_1;
      local_4c = param_3;
      do {
        local_74 = local_50 + (uVar4 + 1) * -2 + 2 + uVar4;
        local_70 = local_50;
        puVar7 = (ushort *)(local_58 + -2);
        puVar2 = local_4c;
        puVar6 = local_54;
        puVar8 = local_4c + uVar4 * 4;
        puVar9 = local_4c + uVar4 * 3;
        puVar10 = local_54 + -uVar4;
        local_78 = local_4c + uVar4 * -3;
        do {
          while( true ) {
            local_74 = local_74 + 1;
            puVar3 = puVar2 + 1;
            local_70 = local_70 + 1;
            uVar5 = (param_7 * ((int)((uint)*puVar8 * (int)(char)(&DAT_00448a67)[iVar1] +
                                     (uint)*puVar9 * (int)(char)(&DAT_00448a66)[iVar1] +
                                     (uint)*puVar6 * (int)(char)(&DAT_00448a65)[iVar1] +
                                     (uint)*puVar10 * (int)(char)(&DAT_00448a64)[iVar1] +
                                     (uint)*puVar2 * (int)(char)(&DAT_00448a63)[iVar1] +
                                     (uint)*local_70 * (int)(char)(&DAT_00448a62)[iVar1] +
                                     (uint)*local_74 * (int)(char)(&DAT_00448a61)[iVar1] +
                                     (uint)*local_78 * (int)(char)(&DAT_00448a60)[iVar1]) >> 4) +
                     (1 << (param_6 + 1U & 0xff)) >> (param_6 + 2U & 0xff)) + param_8 * 0x10;
            puVar2 = puVar3;
            if ((uVar5 & 0xfffff000) == 0) break;
            puVar7 = puVar7 + 1;
            *puVar7 = (ushort)((int)-uVar5 >> 0x1f) & 0xfff;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
            local_78 = local_78 + 1;
            if (local_6c == puVar3) goto LAB_001e727e;
          }
          puVar7 = puVar7 + 1;
          *puVar7 = (ushort)uVar5;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
          local_78 = local_78 + 1;
        } while (local_6c != puVar3);
LAB_001e727e:
        local_4c = (ushort *)((int)local_4c + param_4);
        local_48 = local_48 + 1;
        local_58 = local_58 + (param_2 & 0xfffffffe);
        local_6c = (ushort *)((int)local_6c + param_4);
        local_50 = (ushort *)((int)local_50 + param_4);
        local_54 = (ushort *)((int)local_54 + param_4);
      } while (param_5 != local_48);
    }
  }
  return;
}
