// 功能：ELF 退出清理，0x230fc 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11bfc 调用 __cxa_finalize，再调用 0x11c38 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11c98
// 组件：libwork_queue.so.2.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230fc == '\0') {
    __cxa_finalize(DAT_000230f8);
    FUN_00011c38();
    DAT_000230fc = '\x01';
  }
  return;
}
