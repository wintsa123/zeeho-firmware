// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0045d888、DAT_005827ab，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0039c1fc
// 地址：0x39c1fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0039c1fc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  undefined1 *puVar6;

  iVar2 = (param_6 + -1) * 6;
  if (0 < param_5) {
    pbVar4 = (byte *)(param_3 + 0xf);
    iVar5 = 0;
    do {
      puVar6 = (undefined1 *)(param_1 + -1);
      pbVar3 = pbVar4 + -0x10;
      do {
        pbVar1 = pbVar3 + 1;
        puVar6 = puVar6 + 1;
        *puVar6 = (&DAT_0045d888)
                  [(int)((((uint)(byte)(&DAT_005827ab)[iVar2] * (uint)pbVar3[2] +
                          ((int)(short)(ushort)(byte)(&DAT_005827aa)[iVar2] *
                           (int)(short)(ushort)*pbVar1 -
                          (uint)(byte)(&DAT_005827a9)[iVar2] * (uint)*pbVar3)) -
                         (uint)(byte)(&DAT_005827ac)[iVar2] * (uint)pbVar3[3]) + 0x40) >> 7];
        pbVar3 = pbVar1;
      } while (pbVar4 != pbVar1);
      iVar5 = iVar5 + 1;
      pbVar4 = pbVar4 + param_4;
      param_1 = param_1 + param_2;
    } while (param_5 != iVar5);
  }
  return;
}
