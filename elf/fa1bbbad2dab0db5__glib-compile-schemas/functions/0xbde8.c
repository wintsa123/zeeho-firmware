// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000b820、g_string_append_len。
// 名称：FUN_0000bde8
// 地址：0xbde8
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000bde8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_50 [68];
  int local_c;

  local_5c = param_3;
  local_58 = param_2;
  local_54 = param_1;
  local_c = FUN_0000b820(param_2,auStack_50,0);
  g_string_append_len(local_54,&local_5c,4);
  g_string_append_len(local_54,auStack_50,local_c << 2);
  return;
}
