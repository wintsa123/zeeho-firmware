// 功能：ELF 退出清理，0x2713c 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14198 调用 __cxa_finalize，再调用 0x14204 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x14264
// 组件：libnetwork_client.so.1.1.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0002713c == '\0') {
    __cxa_finalize(DAT_00027138);
    FUN_00014204();
    DAT_0002713c = '\x01';
  }
  return;
}
