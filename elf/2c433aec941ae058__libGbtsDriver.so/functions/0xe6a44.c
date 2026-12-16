// 功能：QCA6125 补丁 0x213c4，先取得原始上限，另一查询非零时再取按模式折半的候选值，两者取较小值返回。
// 名称：FUN_000e6a44
// 地址：0xe6a44
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x213c4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000e6a44(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = func_0x0005541c();
  iVar2 = FUN_000ef6da();
  if (iVar2 != 0) {
    uVar3 = FUN_000ef6e0();
    if (*(char *)(_DAT_000214f4 + 0xc) != '\0') {
      uVar3 = uVar3 >> 1;
    }
    if (uVar3 < uVar1) {
      uVar1 = uVar3;
    }
  }
  return uVar1;
}
