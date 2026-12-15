// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_print、g_vprintf，操作全局量 DAT_00019668、DAT_0000fad4，根据条件分支处理。
// 名称：FUN_0000b0e0
// 地址：0xb0e0
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b0e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (DAT_00019668 != 0) {
    g_print(&DAT_0000fad4,DAT_00019668);
  }
  g_vprintf(param_1,&uStack_c);
  return;
}
