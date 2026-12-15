// 功能：ELF 退出清理，0x21038 标记非零时直接返回，否则调用 0x106fc 并将该字节置 1。
// 名称：_FINI_0
// 地址：0x1074c
// 组件：png-fix-itxt
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00021038 == '\0') {
    FUN_000106fc();
    DAT_00021038 = '\x01';
  }
  return;
}
