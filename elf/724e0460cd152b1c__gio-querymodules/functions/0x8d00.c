// 功能：ELF 退出清理，0x1153c 标记非零时直接返回，否则调用 0x8c88 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x8d00
// 组件：gio-querymodules
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    FUN_00008c88();
    __bss_start__ = 1;
    return;
  }
  return;
}
