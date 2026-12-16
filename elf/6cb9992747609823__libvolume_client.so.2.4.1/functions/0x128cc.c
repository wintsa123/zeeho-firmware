// 功能：ELF 退出清理，0x240f0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12780 调用 __cxa_finalize，再调用 0x1286c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x128cc
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000240f0 == '\0') {
    __cxa_finalize(DAT_000240ec);
    FUN_0001286c();
    DAT_000240f0 = '\x01';
  }
  return;
}
