// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000b9f0、FUN_0000b820、g_string_append_len，根据条件分支处理，返回处理结果。
// 名称：FUN_0000be58
// 地址：0xbe58
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

bool FUN_0000be58(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int local_58;
  undefined1 auStack_54 [68];
  int local_10;
  int local_c;

  local_58 = FUN_0000b9f0(*param_1,(uint)param_1[1] >> 2,param_3,0);
  bVar1 = local_58 != -1;
  if (bVar1) {
    local_c = local_58;
    local_10 = FUN_0000b820(param_2,auStack_54,1);
    g_string_append_len(param_1,&local_58,4);
    g_string_append_len(param_1,auStack_54,local_10 << 2);
  }
  return bVar1;
}
