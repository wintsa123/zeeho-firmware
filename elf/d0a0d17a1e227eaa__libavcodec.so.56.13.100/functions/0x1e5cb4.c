// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001e5d22，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e5cb4
// 地址：0x1e5cb4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e5cb4(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 param_9,undefined4 param_10,int param_11)

{
  uint uVar1;
  ushort *puVar3;
  ushort *puVar2;
  ushort *puVar4;
  ushort *puVar5;
  int iVar6;

  if (0 < param_5) {
    if (0 < param_11) {
      puVar5 = param_3 + param_11;
      iVar6 = 0;
      do {
        puVar4 = (ushort *)(param_1 + -2);
        puVar2 = param_3;
        do {
          while( true ) {
            puVar3 = puVar2 + 1;
            uVar1 = ((int)(param_7 * (uint)*puVar2 * 4 + (1 << (param_6 + 1U & 0xff))) >>
                    (param_6 + 2U & 0xff)) + param_8 * 0x10;
            puVar2 = puVar3;
            if ((uVar1 & 0xfffff000) == 0) break;
            puVar4 = puVar4 + 1;
            *puVar4 = (ushort)((int)-uVar1 >> 0x1f) & 0xfff;
            if (puVar5 == puVar3) goto LAB_001e5d22;
          }
          puVar4 = puVar4 + 1;
          *puVar4 = (ushort)uVar1;
        } while (puVar5 != puVar3);
LAB_001e5d22:
        iVar6 = iVar6 + 1;
        param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
        puVar5 = (ushort *)((int)puVar5 + (param_4 & 0xfffffffe));
        param_1 = param_1 + (param_2 & 0xfffffffe);
      } while (param_5 != iVar6);
    }
  }
  return;
}
