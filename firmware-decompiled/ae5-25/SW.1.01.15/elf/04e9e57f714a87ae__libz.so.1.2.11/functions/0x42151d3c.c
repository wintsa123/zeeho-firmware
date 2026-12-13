// 功能：功能未能确认；函数体调用了 FUN_42151cdc。
// 名称：_FINI_0
// 地址：0x42151d3c
// 组件：libz.so.1.2.11
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_421720dc == '\0') {
    __cxa_finalize(DAT_421720d8);
    FUN_42151cdc();
    DAT_421720dc = '\x01';
  }
  return;
}
