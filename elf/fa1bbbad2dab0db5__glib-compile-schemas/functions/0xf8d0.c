// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000f794、FUN_0000a608、FUN_0000a7dc、FUN_0000a754、g_hash_table_foreach，使用字符串 ".path"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000f8d0
// 地址：0xf8d0
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000f8d0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 local_2c;
  undefined4 local_28 [2];
  int local_20;
  undefined4 local_1c;
  undefined4 *local_18;
  int local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_18 = param_3 + 1;
  local_2c = *param_3;
  local_14 = param_2;
  local_10 = param_1;
  local_c = param_3;
  FUN_0000f794(local_28);
  local_20 = 0;
  local_1c = FUN_0000a608(*local_18,local_10);
  FUN_0000a7dc(local_1c,local_18[1]);
  FUN_0000a754(local_1c,local_28[0]);
  g_hash_table_foreach(*(undefined4 *)(local_14 + 0x14),FUN_0000f7e8,&local_2c);
  if (*(int *)(local_14 + 4) != 0) {
    FUN_0000a684(local_28[0],".path",*(undefined4 *)(local_14 + 4));
  }
  if (*(int *)(local_14 + 0xc) != 0) {
    FUN_0000a684(local_28[0],".extends",*(undefined4 *)(local_14 + 0xc));
  }
  if (*(int *)(local_14 + 0x10) != 0) {
    FUN_0000a684(local_28[0],".list-of",*(undefined4 *)(local_14 + 0x10));
  }
  if (local_20 != 0) {
    FUN_0000a684(local_28[0],".gettext-domain",*(undefined4 *)(local_14 + 8));
  }
  return;
}
