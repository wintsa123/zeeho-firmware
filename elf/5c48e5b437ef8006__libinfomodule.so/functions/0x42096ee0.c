// 功能：ELF 退出清理，0x420b06c8 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42096dc8 调用 __cxa_finalize，再调用 0x42096e80 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x42096ee0
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_420b06c8 == '\0') {
    __cxa_finalize(DAT_420b06c4);
    FUN_42096e80();
    DAT_420b06c8 = '\x01';
  }
  return;
}
