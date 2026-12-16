// 功能：ELF 退出清理，0x34080 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11cbc 调用 __cxa_finalize，再调用 0x11df8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11e58
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00034080 == '\0') {
    __cxa_finalize(DAT_0003407c);
    FUN_00011df8();
    DAT_00034080 = '\x01';
  }
  return;
}
