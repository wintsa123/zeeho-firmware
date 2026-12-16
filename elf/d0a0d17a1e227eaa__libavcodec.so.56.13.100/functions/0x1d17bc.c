// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001d183e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d17bc
// 地址：0x1d17bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d17bc(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,int param_14)

{
  byte *pbVar1;
  uint uVar2;
  char *pcVar3;
  short *psVar4;
  byte *pbVar5;
  int iVar6;

  if (0 < param_6) {
    if (0 < param_14) {
      iVar6 = 0;
      pbVar5 = (byte *)(param_3 + param_14 + -1);
      do {
        pbVar1 = (byte *)(param_3 + -1);
        psVar4 = (short *)(param_5 + -2);
        pcVar3 = (char *)(param_1 + -1);
        do {
          while( true ) {
            pbVar1 = pbVar1 + 1;
            psVar4 = psVar4 + 1;
            uVar2 = (int)(param_9 * (uint)*pbVar1 * 0x40 + param_8 * *psVar4 +
                         (param_11 + 1 + param_10 << (param_7 + 6U & 0xff))) >>
                    (param_7 + 7U & 0xff);
            if ((uVar2 & 0xffffff00) == 0) break;
            pcVar3 = pcVar3 + 1;
            *pcVar3 = (char)((int)-uVar2 >> 0x1f);
            if (pbVar5 == pbVar1) goto LAB_001d183e;
          }
          pcVar3 = pcVar3 + 1;
          *pcVar3 = (char)uVar2;
        } while (pbVar5 != pbVar1);
LAB_001d183e:
        iVar6 = iVar6 + 1;
        param_5 = param_5 + 0x80;
        pbVar5 = pbVar5 + param_4;
        param_3 = param_3 + param_4;
        param_1 = param_1 + param_2;
      } while (param_6 != iVar6);
    }
  }
  return;
}
