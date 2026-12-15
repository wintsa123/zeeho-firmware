// 功能：QCA6125 补丁 0x5280c，对连续三个 32 位字反复执行 x 与 x−1 相与，累计并返回 96 位中的置位总数。
// 名称：FUN_00117e8c
// 地址：0x117e8c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x5280c 独立重导。正文中的绝对地址按内层镜像解释。
char FUN_00117e8c(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;

  cVar1 = '\0';
  uVar3 = 0;
  do {
    for (uVar2 = *(uint *)(param_1 + uVar3 * 4); uVar2 != 0; uVar2 = uVar2 & uVar2 - 1) {
      cVar1 = cVar1 + '\x01';
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 3);
  return cVar1;
}
