// 功能：微 QR 掩膜生成函数：按 (row*col)%3 与 row*col 奇偶组合翻转未保留单元。
// 名称：FUN_41ea7e98
// 地址：0x41ea7e98
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41ea7e98(int param_1,int param_2,int param_3)

{
  char extraout_r1;
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;

  pbVar3 = (byte *)(param_3 + param_1);
  for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
    pbVar2 = (byte *)(param_2 + -1);
    iVar5 = 0;
    pbVar6 = pbVar3 + -param_1;
    do {
      pbVar2 = pbVar2 + 1;
      bVar1 = *pbVar2;
      if (-1 < (char)bVar1) {
        __aeabi_idivmod(iVar5,3);
        bVar1 = bVar1 ^ ~(extraout_r1 + (char)iVar5) & 1U;
      }
      pbVar7 = pbVar6 + 1;
      *pbVar6 = bVar1;
      iVar5 = iVar5 + iVar4;
      pbVar6 = pbVar7;
    } while (pbVar7 != pbVar3);
    param_2 = param_2 + param_1;
    pbVar3 = pbVar3 + -param_1 + param_1 * 2;
  }
  return;
}
