// 功能：ELF 退出清理，0x49264 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11cb8 调用 __cxa_finalize，再调用 0x11cec 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x11d4c
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00049264 == '\0') {
    __cxa_finalize(DAT_00049260);
    FUN_00011cec();
    DAT_00049264 = '\x01';
  }
  return;
}
