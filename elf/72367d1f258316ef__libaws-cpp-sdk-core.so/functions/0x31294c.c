// 功能：ELF 退出清理，0x688218 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x2fcd0c 调用 __cxa_finalize，再调用 0x3128ec 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x31294c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00688218 == '\0') {
    __cxa_finalize(PTR_LOOP_00671540);
    FUN_003128ec();
    DAT_00688218 = '\x01';
  }
  return;
}
