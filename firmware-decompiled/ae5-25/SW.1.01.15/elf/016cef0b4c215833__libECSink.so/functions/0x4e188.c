// 功能：功能未能确认；函数体调用了 FUN_0004e128。
// 名称：_FINI_0
// 地址：0x4e188
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00076380 == '\0') {
    __cxa_finalize(DAT_0007637c);
    FUN_0004e128();
    DAT_00076380 = '\x01';
  }
  return;
}
