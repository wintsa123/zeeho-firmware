// 功能：QCA6125 补丁 0x218da，按 +0x1f2 下标选择 0x50 字节统计项，以 28 位回绕时间差换算累计量，刷新时间基准并清累计字段。
// 名称：FUN_000e6f5a
// 地址：0xe6f5a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x218da 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e6f5a(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;

  iVar1 = _DAT_000219a8;
  uVar5 = *(uint *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + _DAT_000219a8 + 0x10);
  iVar2 = (*(code *)*_DAT_000219ac)();
  iVar6 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar1;
  uVar3 = func_0x00055404(*(int *)(iVar6 + 0xc) << 3,
                          (iVar2 - *(int *)(iVar6 + 8) & 0xfffffffU) * 10 >> 5);
  if (((uVar5 < uVar3) && (1 < uVar3 - uVar5)) || ((uVar3 < uVar5 && (1 < uVar5 - uVar3)))) {
    *(uint *)(iVar6 + 0x10) = uVar3;
    (*(code *)*_DAT_00021968)
              (_DAT_000219b0,1,0,(uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar1 + 0x10,4);
    if (*(char *)(_DAT_000219b4 + 0xe) != '\n') {
      FUN_00116af2(param_1);
    }
  }
  uVar4 = (*(code *)*_DAT_00021dac)();
  *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar1 + 8) = uVar4;
  *(undefined4 *)((uint)*(byte *)(param_1 + 0x1f2) * 0x50 + iVar1 + 0xc) = 0;
  return;
}
