// 功能：ELF 退出清理，0x28158 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x14ebc 调用 __cxa_finalize，再调用 0x14f04 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x14f64
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00028158 == '\0') {
    __cxa_finalize(DAT_00028154);
    FUN_00014f04();
    DAT_00028158 = '\x01';
  }
  return;
}
