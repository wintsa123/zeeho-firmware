// 功能：ELF 退出清理，0x4548c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x237fc 调用 __cxa_finalize，再调用 0x23910 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x23970
// 组件：libfileplayer_service.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0004548c == '\0') {
    __cxa_finalize(DAT_00045434);
    FUN_00023910();
    DAT_0004548c = '\x01';
  }
  return;
}
