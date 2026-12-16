// 功能：BW2231 内嵌 QCA 补丁 0x1c706，将 0x1c67d 和 0x1c69d 两个 Thumb 指针分别写入 0x13038、0x13068，登记两个回调。
// 名称：FUN_000a4e7a
// 地址：0xa4e7a
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// BW2231 内嵌 QCA 补丁 0x1c706 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000a4e7a(void)

{
  *_DAT_0001c734 = _DAT_0001c730;
  *_DAT_0001c73c = _DAT_0001c738;
  return;
}
