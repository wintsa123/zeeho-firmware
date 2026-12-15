// 功能：QR 掩膜生成函数：按 ((row+col)%2+(row*col)%3)%2==0 翻转未保留单元并统计。
// 名称：FUN_41ea7a78
// 地址：0x41ea7a78
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_41ea7a78(int param_1,int param_2,int param_3)

{
  char cVar1;
  int extraout_r1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  for (iVar4 = 0; iVar4 < param_1; iVar4 = iVar4 + 1) {
    iVar6 = 0;
    iVar3 = 0;
    do {
      cVar1 = *(char *)(param_2 + iVar3);
      uVar2 = (uint)*(byte *)(param_2 + iVar3);
      if (-1 < cVar1) {
        __aeabi_idivmod(iVar6,3);
        uVar2 = ((int)cVar1 ^ ~(iVar3 + iVar4 + extraout_r1) & 1U) & 0xff;
      }
      *(char *)(param_3 + iVar3) = (char)uVar2;
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + (uVar2 & 1);
      iVar6 = iVar6 + iVar4;
    } while (param_1 != iVar3);
    param_2 = param_2 + param_1;
    param_3 = param_3 + param_1;
  }
  return iVar5;
}
