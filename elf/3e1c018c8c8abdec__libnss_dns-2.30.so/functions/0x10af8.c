// 功能：ELF 退出清理，0x2309c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1093c 调用 __cxa_finalize，再调用 0x10a98 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10af8
// 组件：libnss_dns-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002309c == '\0') {
    __cxa_finalize(DAT_00023098);
    FUN_00010a98();
    DAT_0002309c = '\x01';
  }
  return;
}
