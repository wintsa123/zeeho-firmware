// 功能：ELF 退出清理，0x3a3a4 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x20bc4 调用 __cxa_finalize，再调用 0x20ca8 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x20d08
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_0003a3a4 == '\0') {
    __cxa_finalize(DAT_0003a398);
    FUN_00020ca8();
    DAT_0003a3a4 = '\x01';
  }
  return;
}
