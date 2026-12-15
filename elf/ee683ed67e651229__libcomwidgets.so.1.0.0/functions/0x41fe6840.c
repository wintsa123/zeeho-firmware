// 功能：ELF 退出清理，0x42005c4c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41fe6670 调用 __cxa_finalize，再调用 0x41fe67e0 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x41fe6840
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_42005c4c == '\0') {
    __cxa_finalize(DAT_42005c48);
    FUN_41fe67e0();
    DAT_42005c4c = '\x01';
  }
  return;
}
