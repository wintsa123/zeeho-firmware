// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_malloc，操作全局量 LAB_002bc24a，根据条件分支处理，包含循环遍历。
// 名称：FUN_002bc1e0
// 地址：0x2bc1e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

byte * FUN_002bc1e0(int param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  bool bVar9;

  if (param_2 == 0) {
    pbVar3 = (byte *)av_malloc(1);
    pbVar4 = pbVar3;
    if (pbVar3 != (byte *)0x0) {
LAB_002bc24a:
      *pbVar4 = 0;
      return pbVar3;
    }
  }
  else {
    pbVar6 = (byte *)(param_1 + -1);
    uVar5 = 0;
    pbVar4 = pbVar6;
    do {
      pbVar4 = pbVar4 + 1;
      uVar5 = uVar5 - ((int)(char)*pbVar4 >> 0x1f);
    } while (pbVar6 + param_2 != pbVar4);
    if ((param_2 != -1) && (uVar5 <= -param_2 - 2U)) {
      pbVar3 = (byte *)av_malloc(param_2 + 1 + uVar5);
      pbVar8 = pbVar6 + param_2;
      pbVar4 = pbVar3;
      if (pbVar3 != (byte *)0x0) {
        do {
          pbVar6 = pbVar6 + 1;
          bVar1 = *pbVar6;
          bVar9 = -1 < (char)bVar1;
          pbVar7 = pbVar4;
          if (bVar9) {
            pbVar7 = pbVar4 + 1;
            *pbVar4 = bVar1;
          }
          if (bVar9) {
            pbVar2 = pbVar4;
          }
          else {
            *pbVar4 = bVar1 >> 6 | 0xc0;
            pbVar7 = pbVar4;
            pbVar2 = pbVar4 + 2;
          }
          pbVar4 = pbVar7;
          if (!bVar9) {
            pbVar7[1] = bVar1 & 0x3f | 0x80;
            pbVar4 = pbVar2;
          }
        } while (pbVar8 != pbVar6);
        goto LAB_002bc24a;
      }
    }
  }
  return (byte *)0x0;
}
