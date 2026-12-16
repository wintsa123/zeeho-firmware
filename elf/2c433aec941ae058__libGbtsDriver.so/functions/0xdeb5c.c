// 功能：QCA6574 补丁 0x1eee0，按对象 +0xad 的字节编号，将回调返回值写入四字节步长的表项，再转交对象。
// 名称：FUN_000deb5c
// 地址：0xdeb5c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6574 补丁 0x1eee0 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000deb5c(int param_1)

{
  undefined4 uVar1;

  uVar1 = (*(code *)*_DAT_0001f110)();
  *(undefined4 *)(_DAT_0001f114 + (uint)*(byte *)(param_1 + 0xad) * 4) = uVar1;
  func_0x00025d58(param_1);
  return;
}
