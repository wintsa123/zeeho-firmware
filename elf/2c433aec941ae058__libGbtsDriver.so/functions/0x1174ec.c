// 功能：QCA6125 补丁 0x51e6c，比较三个输入与 0x57968 处的匹配条件，第三项为 0xffff 时允许通配。
// 名称：FUN_001174ec
// 地址：0x1174ec
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x51e6c 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001174ec(uint param_1,uint param_2,uint param_3)

{
  if (((*_DAT_000521e0 == param_1) && (*(ushort *)(_DAT_000521e0 + 2) == param_2)) &&
     ((*(ushort *)(_DAT_000521e0 + 4) == param_3 ||
      (*(ushort *)(_DAT_000521e0 + 4) == _DAT_000521e4)))) {
    return 1;
  }
  return 0;
}
