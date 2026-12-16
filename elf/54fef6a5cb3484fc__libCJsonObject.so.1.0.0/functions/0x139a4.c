// 功能：ELF 退出清理，0x2a100 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x13904 调用 __cxa_finalize，再调用 0x13944 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x139a4
// 组件：libCJsonObject.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a100 == '\0') {
    __cxa_finalize(DAT_0002a0f4);
    FUN_00013944();
    DAT_0002a100 = '\x01';
  }
  return;
}
