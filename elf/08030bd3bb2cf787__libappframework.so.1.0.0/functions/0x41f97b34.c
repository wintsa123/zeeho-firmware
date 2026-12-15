// 功能：ELF 退出清理，0x41fbe214 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x41f97818 调用 __cxa_finalize，再调用 0x41f97ad4 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x41f97b34
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_41fbe214 == '\0') {
    __cxa_finalize(DAT_41fbe210);
    FUN_41f97ad4();
    DAT_41fbe214 = '\x01';
  }
  return;
}
