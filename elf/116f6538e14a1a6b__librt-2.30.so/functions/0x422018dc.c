// 功能：ELF 退出清理，0x422151b0 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x42201520 调用 __cxa_finalize，再调用 0x4220187c 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x422018dc
// 组件：librt-2.30.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_422151b0 == '\0') {
    __cxa_finalize(DAT_42215170);
    FUN_4220187c();
    DAT_422151b0 = '\x01';
  }
  return;
}
