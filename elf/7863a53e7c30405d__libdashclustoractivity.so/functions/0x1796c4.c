// 功能：二维码掩码函数 Mask_mask3：对非功能模块在 (i+j)%3==0 时取反，返回暗模块计数。
// 名称：FUN_001796c4
// 地址：0x1796c4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_001796c4(int param_1,int param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int extraout_r1;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  for (iVar5 = 0; iVar5 < param_1; iVar5 = iVar5 + 1) {
    iVar3 = 0;
    do {
      bVar1 = *(byte *)(param_2 + iVar3);
      bVar2 = *(byte *)(param_2 + iVar3);
      if ((-1 < (char)bVar1) && (__aeabi_idivmod(iVar5 + iVar3,3), bVar2 = bVar1, extraout_r1 == 0))
      {
        bVar2 = bVar1 ^ 1;
      }
      *(byte *)(param_3 + iVar3) = bVar2;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + (bVar2 & 1);
    } while (param_1 != iVar3);
    param_2 = param_2 + param_1;
    param_3 = param_3 + param_1;
  }
  return iVar4;
}
