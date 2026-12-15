// 功能：ELF 退出清理，0x362ec 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1f5f4 调用 __cxa_finalize，再调用 0x1f658 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1f6b8
// 组件：libmodule_bluetooth_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start == '\0') {
    __cxa_finalize(DAT_000362cc);
    FUN_0001f658();
    __bss_start = '\x01';
  }
  return;
}
