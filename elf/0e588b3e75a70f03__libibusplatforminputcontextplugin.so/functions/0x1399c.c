// 功能：ELF 退出清理，0x29298 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x138cc 调用 __cxa_finalize，再调用 0x1393c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1399c
// 组件：libibusplatforminputcontextplugin.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00029298 == '\0') {
    __cxa_finalize(DAT_00029294);
    FUN_0001393c();
    DAT_00029298 = '\x01';
  }
  return;
}
