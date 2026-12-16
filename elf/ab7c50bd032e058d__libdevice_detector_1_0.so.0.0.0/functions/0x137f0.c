// 功能：ELF 退出清理，0x27190 标记非零时直接返回，否则先检查终结函数指针，非空时经 0x1373c 调用 __cxa_finalize，再调用 0x13790 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x137f0
// 组件：libdevice_detector_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00027190 == '\0') {
    __cxa_finalize(DAT_00027188);
    FUN_00013790();
    DAT_00027190 = '\x01';
  }
  return;
}
