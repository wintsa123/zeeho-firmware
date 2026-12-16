// 功能：QCA6125 补丁 0x2a066，先向 0xe000e280 写 0x40000，检查使能状态和缓冲指针后按条件触发 0x80000 通知，再转交原处理。
// 名称：FUN_000ef6e6
// 地址：0xef6e6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2a066 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ef6e6(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = _DAT_0002a35c;
  *_DAT_0002a35c = 0x40000;
  puVar2 = _DAT_0002a364;
  if (((*(ushort *)(_DAT_0002a360 + 0x1a) & 1) == 0) && (*(int *)(_DAT_0002a344 + 8) != 0)) {
    (*(code *)*_DAT_0002a364)(0x27);
    *(undefined2 *)(_DAT_0002a368 + 0xc) = 8;
    *puVar1 = 0x80000;
    (*(code *)*puVar2)(0x28);
    return;
  }
  func_0x00055770();
  return;
}
