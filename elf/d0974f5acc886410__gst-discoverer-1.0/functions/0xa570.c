// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_string_append、g_string_append_vprintf，操作全局量 DAT_0000cd94，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000a570
// 地址：0xa570
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000a570(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_20;
  undefined4 uStack_4;

  local_20 = param_2;
  uStack_4 = param_4;
  while( true ) {
    if (local_20 < 1) break;
    g_string_append(param_1,&DAT_0000cd94);
    local_20 = local_20 + -1;
  }
  g_string_append_vprintf(param_1,param_3,&uStack_4);
  return;
}
