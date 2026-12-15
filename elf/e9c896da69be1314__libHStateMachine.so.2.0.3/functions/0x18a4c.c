// 功能：ELF 退出清理，0x2f338 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1895c 调用 __cxa_finalize，再调用 0x189ec 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x18a4c
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002f338 == '\0') {
    __cxa_finalize(DAT_0002f334);
    FUN_000189ec();
    DAT_0002f338 = '\x01';
  }
  return;
}
