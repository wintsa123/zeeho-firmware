// 功能：ELF 退出清理，0x4145dd50 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41031320 调用 __cxa_finalize，再调用 0x4103135c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x410313bc
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_4145dd50 == '\0') {
    __cxa_finalize(DAT_410420c4);
    FUN_4103135c();
    DAT_4145dd50 = '\x01';
  }
  return;
}
