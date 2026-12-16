// 功能：ELF 退出清理，0x25160 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11ef4 调用 __cxa_finalize，再调用 0x11f3c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11f9c
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025160 == '\0') {
    __cxa_finalize(DAT_0002515c);
    FUN_00011f3c();
    DAT_00025160 = '\x01';
  }
  return;
}
