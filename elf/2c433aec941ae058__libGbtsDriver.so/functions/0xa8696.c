// 功能：bcm4335C0 补丁 0xd0dcc，按对象 +0x14 的第 4 至 5 位和第 6 至 7 位选择两组参数，分别调用 0x3adea 和 0x3adfc，完成后设置 0x100000 标志。
// 名称：FUN_000a8696
// 地址：0xa8696
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm4335C0 补丁 0xd0dcc。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a8696(int param_1)

{
  undefined4 *puVar1;

  puVar1 = _DAT_000d0e48;
  _DAT_000d0e48[0x12] = 2;
  puVar1[0x13] = 9;
  puVar1[0xe] = 10;
  func_0x0003adea((*(uint *)(param_1 + 0x14) & 0x3f) >> 4,3);
  func_0x0003adfc((*(uint *)(param_1 + 0x14) & 0x3f) >> 4,_DAT_000d0e44 + 0x6c);
  func_0x0003adfc((*(uint *)(param_1 + 0x14) & 0x3f) >> 4,_DAT_000d0e44 + 0x68);
  func_0x0003adea((*(uint *)(param_1 + 0x14) & 0xff) >> 6,0x11);
  func_0x0003adfc((*(uint *)(param_1 + 0x14) & 0xff) >> 6,_DAT_000d0e44 + 100);
  func_0x0003adfc((*(uint *)(param_1 + 0x14) & 0xff) >> 6,_DAT_000d0e44 + 0x44);
  *puVar1 = 0xffff;
  *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x100000;
  return;
}
