// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d0bbc
// 地址：0x1d0bbc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d0bbc(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
                 int param_7,int param_8,int param_9)

{
  short sVar1;
  short sVar2;
  byte *pbVar3;
  char *pcVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  int aiStack_a8 [33];

  memset(aiStack_a8,0,0x80);
  iVar7 = param_9 * 10 + param_5;
  uVar6 = (uint)*(byte *)(param_5 + param_9 + 0x60);
  aiStack_a8[uVar6 & 0x1f] = (int)*(short *)(iVar7 + 0x72);
  sVar1 = *(short *)(iVar7 + 0x76);
  sVar2 = *(short *)(iVar7 + 0x78);
  aiStack_a8[uVar6 + 1 & 0x1f] = (int)*(short *)(iVar7 + 0x74);
  aiStack_a8[uVar6 + 2 & 0x1f] = (int)sVar1;
  aiStack_a8[uVar6 + 3 & 0x1f] = (int)sVar2;
  if ((0 < param_8) && (0 < param_7)) {
    iVar7 = 0;
    pbVar3 = (byte *)(param_7 + -1 + param_2);
    do {
      pbVar5 = (byte *)(param_2 + -1);
      pcVar4 = (char *)(param_1 + -1);
      do {
        while( true ) {
          pbVar5 = pbVar5 + 1;
          uVar6 = (uint)*pbVar5 + aiStack_a8[(int)(uint)*pbVar5 >> 3];
          if ((uVar6 & 0xffffff00) == 0) break;
          pcVar4 = pcVar4 + 1;
          *pcVar4 = (char)((int)-uVar6 >> 0x1f);
          if (pbVar5 == pbVar3) goto joined_r0x001d0ca0;
        }
        pcVar4 = pcVar4 + 1;
        *pcVar4 = (char)uVar6;
      } while (pbVar5 != pbVar3);
joined_r0x001d0ca0:
      pbVar3 = pbVar3 + param_4;
      param_2 = param_2 + param_4;
      param_1 = param_1 + param_3;
      iVar7 = iVar7 + 1;
    } while (param_8 != iVar7);
  }
  return;
}
