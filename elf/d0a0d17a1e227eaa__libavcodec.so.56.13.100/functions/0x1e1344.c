// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e1344
// 地址：0x1e1344
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e1344(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  short *psVar8;

  iVar1 = (param_7 + -1) * 4;
  if (0 < param_6) {
    if (0 < param_9) {
      puVar5 = param_3 + param_9;
      iVar6 = 0;
      do {
        puVar7 = (ushort *)(param_1 + -2);
        psVar8 = (short *)(param_5 + -2);
        puVar3 = param_3;
        do {
          while( true ) {
            puVar2 = puVar3 + 1;
            psVar8 = psVar8 + 1;
            uVar4 = (int)*psVar8 +
                    ((int)((uint)puVar3[2] * (int)(char)(&DAT_00448a93)[iVar1] +
                          (uint)*puVar2 * (int)(char)(&DAT_00448a92)[iVar1] +
                          (uint)puVar3[-1] * (int)(char)(&DAT_00448a90)[iVar1] +
                          (uint)*puVar3 * (int)(char)(&DAT_00448a91)[iVar1]) >> 2) + 0x10 >> 5;
            puVar3 = puVar2;
            if ((uVar4 & 0xfffffc00) == 0) break;
            puVar7 = puVar7 + 1;
            *puVar7 = (ushort)((int)-uVar4 >> 0x1f) & 0x3ff;
            if (puVar5 == puVar2) goto LAB_001e13de;
          }
          puVar7 = puVar7 + 1;
          *puVar7 = (ushort)uVar4;
        } while (puVar5 != puVar2);
LAB_001e13de:
        iVar6 = iVar6 + 1;
        param_1 = param_1 + (param_2 & 0xfffffffe);
        param_5 = param_5 + 0x80;
        param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
        puVar5 = (ushort *)((int)puVar5 + (param_4 & 0xfffffffe));
      } while (param_6 != iVar6);
    }
  }
  return;
}
