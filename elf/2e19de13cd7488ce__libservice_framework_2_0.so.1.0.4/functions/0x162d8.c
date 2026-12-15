// 功能：ELF 退出清理，0x2f21c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x161f8 调用 __cxa_finalize，再调用 0x16278 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x162d8
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002f21c == '\0') {
    __cxa_finalize(DAT_0002f210);
    FUN_00016278();
    DAT_0002f21c = '\x01';
  }
  return;
}
