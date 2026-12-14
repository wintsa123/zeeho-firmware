// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00009e38、g_settings_list_children、g_settings_get_child、g_object_unref、g_strfreev，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00009f34
// 地址：0x9f34
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009f34(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_c;

  FUN_00009e38(param_1);
  iVar1 = g_settings_list_children(param_1);
  local_c = 0;
  while( true ) {
    if (*(int *)(iVar1 + local_c * 4) == 0) break;
    uVar2 = g_settings_get_child(param_1,*(undefined4 *)(iVar1 + local_c * 4));
    FUN_00009f34(uVar2);
    g_object_unref(uVar2);
    local_c = local_c + 1;
  }
  g_strfreev(iVar1);
  return;
}
