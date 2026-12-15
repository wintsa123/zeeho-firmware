// 功能：ELF 退出清理，0x43618 标记非零时直接返回，否则调用 0x18188 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x181d8
// 组件：device_server
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00043618 == '\0') {
    FUN_00018188();
    DAT_00043618 = '\x01';
  }
  return;
}
