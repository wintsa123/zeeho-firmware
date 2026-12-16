// 功能：ELF 退出清理，0x5250c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x29ab8 调用 __cxa_finalize，再调用 0x29bd8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x29c38
// 组件：libdiscplayer_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0005250c == '\0') {
    __cxa_finalize(DAT_00052508);
    FUN_00029bd8();
    DAT_0005250c = '\x01';
  }
  return;
}
