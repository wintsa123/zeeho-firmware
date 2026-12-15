// 功能：ELF 退出清理，0x22094 标记非零时直接返回，否则调用 0x11168 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x111b8
// 组件：volume_control
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022094 == '\0') {
    FUN_00011168();
    DAT_00022094 = '\x01';
  }
  return;
}
