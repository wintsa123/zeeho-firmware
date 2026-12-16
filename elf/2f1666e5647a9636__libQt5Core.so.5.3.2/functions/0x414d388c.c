// 功能：ELF 退出清理，0x4178d140 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x414d320c 调用 __cxa_finalize，再调用 0x414d382c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x414d388c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_4178d140 == '\0') {
    __cxa_finalize(DAT_4178cbf0);
    FUN_414d382c();
    DAT_4178d140 = '\x01';
  }
  return;
}
