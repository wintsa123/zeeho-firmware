// 功能：功能未能确认；函数体调用了 FUN_00011750。
// 名称：_FINI_0
// 地址：0x117a0
// 组件：as_track
// 反编译器：Ghidra 12.2

void _FINI_0(void)

{
  if (DAT_00022078 == '\0') {
    FUN_00011750();
    DAT_00022078 = '\x01';
  }
  return;
}
