// 功能：QCA6125 补丁 0x3351a，以第五参数从 0x56f24 取一对系数，对两路输入逐对加权并按八位右移传递余量。
// 名称：FUN_000f8b9a
// 地址：0xf8b9a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3351a 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000f8b9a(byte *param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  iVar8 = *(int *)(_DAT_00033728 + param_5 * 8);
  iVar7 = *(int *)(param_5 * 8 + _DAT_00033728 + 4);
  uVar6 = 0;
  if (1 < param_4 + 1U) {
    puVar4 = (undefined1 *)(param_3 + 1);
    uVar5 = param_4 + 1U >> 1;
    do {
      bVar2 = *param_1;
      bVar3 = *param_2;
      pbVar1 = param_1 + 1;
      param_1 = param_1 + 2;
      uVar6 = uVar6 + iVar8 * (uint)*pbVar1 + iVar7 * (uint)param_2[1];
      *puVar4 = (char)uVar6;
      uVar6 = (uVar6 >> 8) + iVar8 * (uint)bVar2 + iVar7 * (uint)bVar3;
      puVar4[-1] = (char)uVar6;
      uVar6 = uVar6 >> 8;
      param_2 = param_2 + 2;
      puVar4 = puVar4 + 2;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
  return uVar6;
}
