// 功能：ELF 退出清理，0x18844 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x104f0 调用 __cxa_finalize，再调用 0x10520 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x105d0
// 组件：libcapi.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (__bss_start__ == '\0') {
    __cxa_finalize(DAT_00018840);
    FUN_00010520();
    __bss_start__ = 1;
    return;
  }
  return;
}
