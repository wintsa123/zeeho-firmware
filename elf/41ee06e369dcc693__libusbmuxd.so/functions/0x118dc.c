// 功能：ELF 退出清理，0x26150 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11834 调用 __cxa_finalize，再调用 0x1187c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x118dc
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00026150 == '\0') {
    __cxa_finalize(DAT_0002613c);
    FUN_0001187c();
    DAT_00026150 = '\x01';
  }
  return;
}
