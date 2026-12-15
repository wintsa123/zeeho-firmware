// 功能：ELF 退出清理，0x34578 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x19cf0 调用 __cxa_finalize，再调用 0x19d80 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x19de0
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00034578 == '\0') {
    __cxa_finalize(DAT_00034550);
    FUN_00019d80();
    DAT_00034578 = '\x01';
  }
  return;
}
