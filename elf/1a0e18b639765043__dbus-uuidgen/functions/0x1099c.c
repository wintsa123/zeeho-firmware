// 功能：ELF 退出清理，0x21064 标记非零时直接返回，否则调用 0x1094c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1099c
// 组件：dbus-uuidgen
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021064 == '\0') {
    FUN_0001094c();
    DAT_00021064 = '\x01';
  }
  return;
}
