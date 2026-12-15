// 功能：ELF 退出清理，0x2f334 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x18954 调用 __cxa_finalize，再调用 0x189e4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x18a44
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002f334 == '\0') {
    __cxa_finalize(DAT_0002f330);
    FUN_000189e4();
    DAT_0002f334 = '\x01';
  }
  return;
}
