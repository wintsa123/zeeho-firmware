// 功能：ELF 退出清理，0x41bfa6b8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41accdb0 调用 __cxa_finalize，再调用 0x41acd558 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x41acd5b8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41bfa6b8 == '\0') {
    __cxa_finalize(DAT_41bf7cf4);
    FUN_41acd558();
    DAT_41bfa6b8 = '\x01';
  }
  return;
}
