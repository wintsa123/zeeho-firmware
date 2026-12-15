// 功能：ELF 退出清理，0xe667c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x12380 调用 __cxa_finalize，再调用 0x1254c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x125ac
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000e667c == '\0') {
    __cxa_finalize(DAT_000e6578);
    FUN_0001254c();
    DAT_000e667c = '\x01';
  }
  return;
}
