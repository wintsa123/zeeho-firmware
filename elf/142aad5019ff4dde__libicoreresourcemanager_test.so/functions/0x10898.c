// 功能：ELF 退出清理，0x22070 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x107e4 调用 __cxa_finalize，再调用 0x10838 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x10898
// 组件：libicoreresourcemanager_test.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022070 == '\0') {
    __cxa_finalize(PTR_LOOP_00022054);
    FUN_00010838();
    DAT_00022070 = '\x01';
  }
  return;
}
