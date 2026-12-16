// 功能：ELF 退出清理，0x124e8 标记非零时直接返回，否则调用 0x8e14 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x8e8c
// 组件：gresource
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000124e8 == '\0') {
    FUN_00008e14();
    DAT_000124e8 = 1;
    return;
  }
  return;
}
