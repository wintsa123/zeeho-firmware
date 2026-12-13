// 功能：功能未能确认；函数体调用了 FUN_41f97ad4。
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
