// 功能：ELF 退出清理，0x2c348 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x16d48 调用 __cxa_finalize，再调用 0x16dc4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x16e24
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002c348 == '\0') {
    __cxa_finalize(DAT_0002c344);
    FUN_00016dc4();
    DAT_0002c348 = '\x01';
  }
  return;
}
