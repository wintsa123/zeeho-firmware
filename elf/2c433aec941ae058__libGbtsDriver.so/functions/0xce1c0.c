// 功能：QCA1023 补丁 0x1ae24，将长度减 4 的输入复制到 0xdf4，按当前下标保存长度与缓冲地址，再增加下标并交给后续处理。
// 名称：FUN_000ce1c0
// 地址：0xce1c0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA1023 补丁 0x1ae24 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ce1c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;

  pbVar5 = _DAT_0001af7c;
  puVar4 = _DAT_0001af78;
  *_DAT_0001af78 = 0;
  bVar1 = *pbVar5;
  if (7 < bVar1) {
    (*(code *)*_DAT_0001af80)(0,0x18b,(code *)*_DAT_0001af80,param_4,param_1);
    param_1 = func_0x000258d8();
  }
  uVar2 = *_DAT_0001af84;
  func_0x00025938(_DAT_0001af74,param_1,uVar2 - 4);
  iVar3 = _DAT_0001af70;
  uVar7 = uVar2 - 4;
  iVar6 = (uint)bVar1 * 4;
  *puVar4 = uVar7;
  *(short *)(iVar3 + iVar6) = (short)uVar7;
  *(short *)(iVar6 + iVar3 + 2) = (short)_DAT_0001af74;
  *pbVar5 = bVar1 + 1;
  FUN_000ce14c(param_3,param_2,uVar7 & 0xff);
  return;
}
