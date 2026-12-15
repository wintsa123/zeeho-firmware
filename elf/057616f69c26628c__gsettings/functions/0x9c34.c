// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_settings_list_children、strlen、g_settings_get_child、g_object_get、g_settings_schema_get_path，使用字符串 "settings-schema"，并访问全局量 DAT_000157f4，根据条件分支处理。
// 名称：FUN_00009c34
// 地址：0x9c34
// 组件：gsettings
// 反编译器：Ghidra 12.2

void FUN_00009c34(void)

{
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  size_t local_14;

  local_14 = 0;
  local_1c = g_settings_list_children(DAT_000157f4);
  for (local_18 = 0; *(int *)(local_1c + local_18 * 4) != 0; local_18 = local_18 + 1) {
    sVar1 = strlen(*(char **)(local_1c + local_18 * 4));
    if (local_14 < sVar1) {
      local_14 = strlen(*(char **)(local_1c + local_18 * 4));
    }
  }
  local_18 = 0;
  while( true ) {
    if (*(int *)(local_1c + local_18 * 4) == 0) break;
    local_20 = g_settings_get_child(DAT_000157f4,*(undefined4 *)(local_1c + local_18 * 4));
    g_object_get(local_20,"settings-schema",&local_24,&DAT_0000c874,&local_28,0);
    iVar2 = g_settings_schema_get_path(local_24);
    if (iVar2 == 0) {
      uVar4 = *(undefined4 *)(local_1c + local_18 * 4);
      uVar3 = g_settings_schema_get_id(local_24);
      g_print("%-*s   %s:%s\n",local_14,uVar4,uVar3,local_28);
    }
    else {
      uVar4 = *(undefined4 *)(local_1c + local_18 * 4);
      uVar3 = g_settings_schema_get_id(local_24);
      g_print("%-*s   %s\n",local_14,uVar4,uVar3);
    }
    g_object_unref(local_20);
    g_settings_schema_unref(local_24);
    g_free(local_28);
    local_18 = local_18 + 1;
  }
  g_strfreev(local_1c);
  return;
}
