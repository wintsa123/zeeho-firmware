// 功能：ELF 退出清理，0x25108 标记非零时直接返回，否则调用 0x11f7c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11fcc
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025108 == '\0') {
    FUN_00011f7c();
    DAT_00025108 = '\x01';
  }
  return;
}
