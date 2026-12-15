// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d89d4
// 地址：0x1d89d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d89d4(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  int local_34;

  iVar1 = (param_6 + -1) * 0x10;
  if (0 < param_5) {
    if (0 < param_8) {
      puVar5 = param_3 + param_8;
      local_34 = 0;
      do {
        puVar6 = (ushort *)(param_1 + -2);
        puVar4 = param_3;
        do {
          while( true ) {
            puVar2 = puVar4 + 1;
            uVar3 = ((int)((uint)puVar4[4] * (int)(char)(&DAT_00448a67)[iVar1] +
                          (uint)puVar4[3] * (int)(char)(&DAT_00448a66)[iVar1] +
                          (uint)puVar4[2] * (int)(char)(&DAT_00448a65)[iVar1] +
                          (uint)*puVar2 * (int)(char)(&DAT_00448a64)[iVar1] +
                          (uint)*puVar4 * (int)(char)(&DAT_00448a63)[iVar1] +
                          (uint)puVar4[-1] * (int)(char)(&DAT_00448a62)[iVar1] +
                          (uint)puVar4[-3] * (int)(char)(&DAT_00448a60)[iVar1] +
                          (uint)puVar4[-2] * (int)(char)(&DAT_00448a61)[iVar1]) >> 1) + 0x10 >> 5;
            puVar4 = puVar2;
            if ((uVar3 & 0xfffffe00) == 0) break;
            puVar6 = puVar6 + 1;
            *puVar6 = (ushort)((int)-uVar3 >> 0x1f) & 0x1ff;
            if (puVar5 == puVar2) goto LAB_001d8a96;
          }
          puVar6 = puVar6 + 1;
          *puVar6 = (ushort)uVar3;
        } while (puVar5 != puVar2);
LAB_001d8a96:
        param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
        puVar5 = (ushort *)((int)puVar5 + (param_4 & 0xfffffffe));
        local_34 = local_34 + 1;
        param_1 = param_1 + (param_2 & 0xfffffffe);
      } while (param_5 != local_34);
    }
  }
  return;
}
