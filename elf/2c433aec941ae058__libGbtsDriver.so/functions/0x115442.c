// 功能：QCA6125 补丁 0x4fdc2，依据当前索引查找 0x18 字节记录，检查状态及阈值后推进索引，按记录数量取余保存。
// 名称：FUN_00115442
// 地址：0x115442
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4fdc2 独立重导。绝对地址使用载荷坐标，未定型寄存器和栈参数仍需复核。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00115442(int param_1)

{
  int iVar1;
  byte extraout_r1;

  if (*(int *)(param_1 + 4) == 0) {
    return 0xff;
  }
  iVar1 = *(int *)(param_1 + 0x14) * 0x18 + param_1;
  if ((*(char *)(iVar1 + 0x18) == '\0') &&
     (*(uint *)(iVar1 + 0x2c) < (uint)*(byte *)(_DAT_00050268 + 6))) {
    *(uint *)(iVar1 + 0x2c) = *(uint *)(iVar1 + 0x2c) + 1;
    return *(uint *)(param_1 + 0x14) & 0xff;
  }
  *(undefined4 *)(iVar1 + 0x2c) = 1;
  func_0x00055404(*(int *)(param_1 + 0x14) + 1,*(undefined4 *)(param_1 + 4));
  *(uint *)(param_1 + 0x14) = (uint)extraout_r1;
  return (uint)extraout_r1;
}
