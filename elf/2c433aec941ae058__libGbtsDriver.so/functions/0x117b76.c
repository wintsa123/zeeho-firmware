// 功能：QCA6125 补丁 0x524f6，依据关联模式组合 0x58538 中的多组参数，换算控制字段后通过转发入口应用结果。
// 名称：FUN_00117b76
// 地址：0x117b76
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x524f6 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00117b76(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar1 = *(ushort *)(_DAT_000526fc + 10);
  uVar2 = *(ushort *)(_DAT_000526fc + 0x2a);
  if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
    iVar3 = (uint)uVar1 + (uint)*(ushort *)(_DAT_000526fc + 8) + (uint)uVar2;
  }
  else {
    iVar3 = func_0x00055404((uint)*(ushort *)(_DAT_000526fc + 8),3);
    iVar3 = iVar3 + (uint)uVar1 + (uint)uVar2;
  }
  uVar4 = func_0x00056664(iVar3);
  uVar4 = func_0x00056670(uVar4,0xfffffffe);
  uVar5 = func_0x0005667c(param_2,_DAT_00052700);
  uVar5 = func_0x00056670(uVar5,0xfffffffe);
  func_0x00056688(uVar5,uVar4);
  return;
}
