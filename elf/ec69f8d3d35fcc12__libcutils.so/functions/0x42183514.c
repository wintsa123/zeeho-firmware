// 功能：ELF 退出清理，0x42198250 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42182eb0 调用 __cxa_finalize，再调用 0x421834b4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x42183514
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_42198250 == '\0') {
    __cxa_finalize(DAT_42197230);
    FUN_421834b4();
    DAT_42198250 = '\x01';
  }
  return;
}
