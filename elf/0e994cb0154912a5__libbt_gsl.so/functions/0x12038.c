// 功能：ELF 退出清理，0x25168 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x11f80 调用 __cxa_finalize，再调用 0x11fd8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x12038
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00025168 == '\0') {
    __cxa_finalize(DAT_00025164);
    FUN_00011fd8();
    DAT_00025168 = '\x01';
  }
  return;
}
