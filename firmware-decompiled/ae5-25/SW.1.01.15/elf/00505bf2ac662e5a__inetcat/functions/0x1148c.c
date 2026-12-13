// 功能：功能未能确认；函数体调用了 FUN_0001143c。
// 名称：_FINI_0
// 地址：0x1148c
// 组件：inetcat
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_000230f4 == '\0') {
    FUN_0001143c();
    DAT_000230f4 = '\x01';
  }
  return;
}
