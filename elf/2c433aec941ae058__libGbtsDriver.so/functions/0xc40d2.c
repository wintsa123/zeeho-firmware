// 功能：bcm88335 补丁 0xd3e0c，通过 0xd3f58 的指针读取连续四个 32 位字，按位或后返回，供上层检查整张 128 位位图是否为空。
// 名称：FUN_000c40d2
// 地址：0xc40d2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm88335 补丁 0xd3e0c。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000c40d2(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0;
  uVar3 = 0;
  do {
    iVar1 = uVar3 * 4;
    uVar3 = uVar3 + 1;
    uVar2 = uVar2 | *(uint *)(_DAT_000d3f58 + iVar1);
  } while (uVar3 < 4);
  return uVar2;
}
