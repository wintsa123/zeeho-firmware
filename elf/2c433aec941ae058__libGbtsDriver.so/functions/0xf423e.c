// 功能：QCA6125 补丁 0x2ebbe，原处理返回后检查共享状态位，按半字索引读取表值并写入 0x402800b4。
// 名称：FUN_000f423e
// 地址：0xf423e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x2ebbe 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f423e(void)

{
  func_0x00055998();
  if ((int)((*(uint *)(_DAT_0002eeb4 + 0x24) & 0xffc00000) << 8) < 0) {
    *(uint *)(_DAT_0002ee80 + 0x34) =
         (uint)*(ushort *)((uint)*_DAT_0002eeb8 * 2 + _DAT_0002eebc + 0xdc);
  }
  return;
}
