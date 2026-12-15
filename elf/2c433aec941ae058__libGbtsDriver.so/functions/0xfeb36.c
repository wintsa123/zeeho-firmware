// 功能：QCA6125 补丁 0x394b6，根据 +0x1ec 的位段选择长度修正值，再与 +0x270 的两倍和第二参数等量合并。
// 名称：FUN_000feb36
// 地址：0xfeb36
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x394b6 独立重导。正文中的绝对地址按内层镜像解释。
short FUN_000feb36(int param_1,short param_2)

{
  byte bVar1;
  short sVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_1 + 0x1ec) >> 1;
  uVar3 = (uint)bVar1;
  if (uVar3 == 0) {
    sVar2 = 0xff;
  }
  else {
    sVar2 = 0;
    if ((bVar1 & 0xf) == 0) {
      sVar2 = 4;
      uVar3 = (uint)(*(byte *)(param_1 + 0x1ec) >> 5);
    }
    if ((uVar3 & 3) == 0) {
      sVar2 = sVar2 + 2;
      uVar3 = uVar3 >> 2;
    }
    if ((uVar3 & 1) == 0) {
      sVar2 = sVar2 + 1;
    }
  }
  if (sVar2 == 0xff) {
    sVar2 = 0x20;
  }
  return *(short *)(param_1 + 0x270) * 2 + param_2 + 3 + sVar2;
}
