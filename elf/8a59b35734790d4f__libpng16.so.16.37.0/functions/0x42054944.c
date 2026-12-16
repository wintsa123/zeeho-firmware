// 功能：ELF 退出清理，0x420802b4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x420541cc 调用 __cxa_finalize，再调用 0x420548e4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x42054944
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_420802b4 == '\0') {
    __cxa_finalize(DAT_420802b0);
    FUN_420548e4();
    DAT_420802b4 = '\x01';
  }
  return;
}
