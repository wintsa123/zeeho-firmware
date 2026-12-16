// 功能：二维码掩码函数 Mask_mask4：对非功能模块在 (i/2+j/3)%2==0 时取反，返回暗模块计数。
// 名称：FUN_0017971a
// 地址：0x17971a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

int FUN_0017971a(uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar1 = 0;
  for (iVar4 = 0; iVar4 < (int)param_1; iVar4 = iVar4 + 1) {
    uVar2 = 0;
    do {
      uVar3 = (uint)*(byte *)(param_2 + uVar2);
      if (-1 < *(char *)(param_2 + uVar2)) {
        uVar3 = ((int)*(char *)(param_2 + uVar2) ^ ~((iVar4 >> 1) + uVar2 / 3) & 1) & 0xff;
      }
      *(char *)(param_3 + uVar2) = (char)uVar3;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + (uVar3 & 1);
    } while (param_1 != uVar2);
    param_2 = param_2 + param_1;
    param_3 = param_3 + param_1;
  }
  return iVar1;
}
