// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000b4cc、FUN_0000b030、FUN_0000b528、g_file_set_contents、g_string_free，返回处理结果。
// 名称：FUN_0000b7a8
// 地址：0xb7a8
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

undefined4 FUN_0000b7a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_c = FUN_0000b4cc(param_3);
  FUN_0000b030(local_c,param_1,&local_1c);
  local_10 = (undefined4 *)FUN_0000b528(local_c,local_1c,uStack_18);
  local_14 = g_file_set_contents(param_2,*local_10,local_10[1],param_4);
  g_string_free(local_10,1);
  return local_14;
}
