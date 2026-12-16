// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e870c
// 地址：0x1e870c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e870c(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,undefined4 param_10,int param_11)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  int local_3c;
  ushort *local_38;
  int local_34;

  iVar1 = (param_9 + -1) * 4;
  if (0 < param_5) {
    if (0 < param_11) {
      puVar6 = param_3 + param_11;
      local_34 = 0;
      local_3c = param_1;
      local_38 = param_3;
      do {
        puVar5 = (ushort *)(local_3c + -2);
        puVar3 = local_38;
        do {
          while( true ) {
            puVar2 = puVar3 + 1;
            uVar4 = (param_7 * ((int)((uint)puVar3[2] * (int)(char)(&DAT_00448a93)[iVar1] +
                                     (uint)*puVar2 * (int)(char)(&DAT_00448a92)[iVar1] +
                                     (uint)puVar3[-1] * (int)(char)(&DAT_00448a90)[iVar1] +
                                     (uint)*puVar3 * (int)(char)(&DAT_00448a91)[iVar1]) >> 4) +
                     (1 << (param_6 + 1U & 0xff)) >> (param_6 + 2U & 0xff)) + param_8 * 0x10;
            puVar3 = puVar2;
            if ((uVar4 & 0xfffff000) == 0) break;
            puVar5 = puVar5 + 1;
            *puVar5 = (ushort)((int)-uVar4 >> 0x1f) & 0xfff;
            if (puVar6 == puVar2) goto LAB_001e87c2;
          }
          puVar5 = puVar5 + 1;
          *puVar5 = (ushort)uVar4;
        } while (puVar6 != puVar2);
LAB_001e87c2:
        local_3c = local_3c + (param_2 & 0xfffffffe);
        local_34 = local_34 + 1;
        local_38 = (ushort *)((int)local_38 + (param_4 & 0xfffffffe));
        puVar6 = (ushort *)((int)puVar6 + (param_4 & 0xfffffffe));
      } while (param_5 != local_34);
    }
  }
  return;
}
