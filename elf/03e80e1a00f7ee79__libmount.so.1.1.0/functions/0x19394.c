// 功能：ELF 退出清理，0x58804 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x17f74 调用 __cxa_finalize，再调用 0x19334 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x19394
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00058804 == '\0') {
    __cxa_finalize(DAT_000586d4);
    FUN_00019334();
    DAT_00058804 = '\x01';
  }
  return;
}
