// 功能：ELF 退出清理，0x2a1c0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x162bc 调用 __cxa_finalize，再调用 0x16310 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x16370
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002a1c0 == '\0') {
    __cxa_finalize(DAT_0002a1bc);
    FUN_00016310();
    DAT_0002a1c0 = '\x01';
  }
  return;
}
