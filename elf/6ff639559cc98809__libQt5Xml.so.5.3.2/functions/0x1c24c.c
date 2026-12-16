// 功能：ELF 退出清理，0x3d3e4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1c15c 调用 __cxa_finalize，再调用 0x1c1ec 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1c24c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003d3e4 == '\0') {
    __cxa_finalize(DAT_0003d3e0);
    FUN_0001c1ec();
    DAT_0003d3e4 = '\x01';
  }
  return;
}
