// 功能：BW2231 内嵌 QCA 补丁 0x25a0c，重置位图、记录计数与容量，按回调状态在计算长度和默认 0x148 间选择并保存。
// 名称：FUN_000ae180
// 地址：0xae180
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x25a0c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ae180(void)

{
  short *psVar1;
  byte *pbVar2;
  int iVar3;
  short sVar4;

  func_0x00027b08();
  FUN_000ae090(0,_DAT_00025ca8);
  *(undefined1 *)(_DAT_00025cac + 8) = 0;
  *(undefined4 *)(_DAT_00025c80 + 8) = 0xffffffff;
  iVar3 = _DAT_00025cb0;
  *(undefined1 *)(_DAT_00025cb0 + 5) = 0;
  *(undefined1 *)(iVar3 + 4) = 0x40;
  pbVar2 = (byte *)(*(code *)*_DAT_00025cb4)();
  psVar1 = _DAT_00025cbc;
  if ((int)((uint)*pbVar2 << 0x1a) < 0) {
    iVar3 = *_DAT_00025cc0;
    if ((iVar3 == 0) || (*(ushort *)(iVar3 + 4) < 5)) {
      sVar4 = 0;
    }
    else {
      sVar4 = *(ushort *)(iVar3 + 4) - 4;
    }
    *_DAT_00025cb8 = sVar4;
    if ((iVar3 == 0) || (*(ushort *)(iVar3 + 4) < 5)) {
      sVar4 = 0;
    }
    else {
      sVar4 = *(ushort *)(iVar3 + 4) - 4;
    }
    sVar4 = sVar4 << 3;
  }
  else {
    *_DAT_00025cb8 = 0x1b;
    sVar4 = 0x148;
  }
  *psVar1 = sVar4;
  return;
}
