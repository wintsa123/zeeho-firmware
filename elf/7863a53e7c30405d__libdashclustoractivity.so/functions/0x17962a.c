// 功能：二维码掩码函数 Mask_mask1：按行号 i 为偶数时取反非功能模块字节，返回暗模块计数。
// 名称：FUN_0017962a
// 地址：0x17962a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_0017962a(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;

  puVar3 = (undefined1 *)(param_3 + param_1);
  iVar2 = 0;
  for (uVar5 = 0xffffffff; (int)~uVar5 < param_1; uVar5 = uVar5 - 1) {
    pbVar8 = (byte *)(param_2 + -1);
    puVar6 = puVar3 + -param_1;
    do {
      pbVar8 = pbVar8 + 1;
      bVar1 = *pbVar8;
      uVar4 = (uint)bVar1;
      if (-1 < (char)bVar1) {
        uVar4 = ((int)(char)bVar1 ^ uVar5 & 1) & 0xff;
      }
      puVar7 = puVar6 + 1;
      *puVar6 = (char)uVar4;
      iVar2 = iVar2 + (uVar4 & 1);
      puVar6 = puVar7;
    } while (puVar7 != puVar3);
    param_2 = param_2 + param_1;
    puVar3 = puVar3 + -param_1 + param_1 * 2;
  }
  return iVar2;
}
