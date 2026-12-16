// 功能：ELF 退出清理，0x2104c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104ec 调用 __cxa_finalize，再调用 0x1051c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1057c
// 组件：libbt_stack_config.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002104c == '\0') {
    __cxa_finalize(DAT_00021048);
    FUN_0001051c();
    DAT_0002104c = '\x01';
  }
  return;
}
