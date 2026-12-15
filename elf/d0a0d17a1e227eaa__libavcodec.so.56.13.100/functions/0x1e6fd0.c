// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e6fd0
// 地址：0x1e6fd0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e6fd0(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
                 undefined4 param_13,int param_14)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  short *psVar6;
  ushort *puVar7;
  int local_3c;
  ushort *local_38;
  int local_34;

  iVar1 = (param_12 + -1) * 0x10;
  if (0 < param_6) {
    if (0 < param_14) {
      puVar7 = param_3 + param_14;
      local_34 = 0;
      local_3c = param_1;
      local_38 = param_3;
      do {
        psVar6 = (short *)(param_5 + -2);
        puVar5 = (ushort *)(local_3c + -2);
        puVar3 = local_38;
        do {
          while( true ) {
            puVar2 = puVar3 + 1;
            psVar6 = psVar6 + 1;
            uVar4 = param_9 * ((int)((uint)puVar3[4] * (int)(char)(&DAT_00448a67)[iVar1] +
                                    (uint)puVar3[3] * (int)(char)(&DAT_00448a66)[iVar1] +
                                    (uint)puVar3[2] * (int)(char)(&DAT_00448a65)[iVar1] +
                                    (uint)*puVar2 * (int)(char)(&DAT_00448a64)[iVar1] +
                                    (uint)*puVar3 * (int)(char)(&DAT_00448a63)[iVar1] +
                                    (uint)puVar3[-1] * (int)(char)(&DAT_00448a62)[iVar1] +
                                    (uint)puVar3[-3] * (int)(char)(&DAT_00448a60)[iVar1] +
                                    (uint)puVar3[-2] * (int)(char)(&DAT_00448a61)[iVar1]) >> 4) +
                    param_8 * *psVar6 + ((param_11 + param_10) * 0x10 + 1 << (param_7 + 2U & 0xff))
                    >> (param_7 + 3U & 0xff);
            puVar3 = puVar2;
            if ((uVar4 & 0xfffff000) == 0) break;
            puVar5 = puVar5 + 1;
            *puVar5 = (ushort)((int)-uVar4 >> 0x1f) & 0xfff;
            if (puVar7 == puVar2) goto LAB_001e70cc;
          }
          puVar5 = puVar5 + 1;
          *puVar5 = (ushort)uVar4;
        } while (puVar7 != puVar2);
LAB_001e70cc:
        puVar7 = (ushort *)((int)puVar7 + (param_4 & 0xfffffffe));
        local_38 = (ushort *)((int)local_38 + (param_4 & 0xfffffffe));
        local_34 = local_34 + 1;
        local_3c = local_3c + (param_2 & 0xfffffffe);
        param_5 = param_5 + 0x80;
      } while (param_6 != local_34);
    }
  }
  return;
}
