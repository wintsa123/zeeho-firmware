// 功能：QCA6125 补丁 0x2a6d4，在 0x14250 等槽安装四个 Thumb 回调，申请 0x1a8、4 和 0x50 字节缓冲并写入共享记录。
// 名称：FUN_000efd54
// 地址：0xefd54
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a6d4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000efd54(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  *_DAT_0002a744 = _DAT_0002a740;
  *_DAT_0002a74c = _DAT_0002a748;
  *_DAT_0002a754 = _DAT_0002a750;
  puVar2 = _DAT_0002a758;
  uVar4 = (*(code *)*_DAT_0002a758)(0x1a8);
  puVar3 = _DAT_0002a760;
  iVar1 = _DAT_0002a720;
  *(undefined4 *)(_DAT_0002a720 + 8) = uVar4;
  *puVar3 = _DAT_0002a75c;
  uVar4 = (*(code *)*puVar2)(4);
  *(undefined4 *)(iVar1 + 0xc) = uVar4;
  uVar4 = (*(code *)*puVar2)(0x50);
  *(undefined4 *)(iVar1 + 0x14) = uVar4;
  return;
}
