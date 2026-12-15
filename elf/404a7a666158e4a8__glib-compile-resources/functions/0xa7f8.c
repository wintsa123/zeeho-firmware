// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_str_has_prefix、g_return_if_fail_warning、strcmp，使用字符串 "GLib-GIO"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000a7f8
// 地址：0xa7f8
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

int FUN_0000a7f8(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *local_c;

  iVar1 = g_str_has_prefix(*param_1,*param_2);
  if (iVar1 == 0) {
    iVar1 = g_return_if_fail_warning
                      ("GLib-GIO","gvdb_item_set_parent","g_str_has_prefix (item->key, parent->key)"
                      );
  }
  else if ((param_2[6] == 0) && (param_2[7] == 0)) {
    if ((param_1[3] == 0) && (param_1[4] == 0)) {
      local_c = param_2 + 8;
      while ((*local_c != 0 && (iVar1 = strcmp(*(char **)*local_c,(char *)*param_1), iVar1 < 1))) {
        local_c = (int *)(*local_c + 0x10);
      }
      param_1[3] = param_2;
      param_1[4] = *local_c;
      *local_c = (int)param_1;
    }
    else {
      iVar1 = g_return_if_fail_warning
                        ("GLib-GIO","gvdb_item_set_parent","!item->parent && !item->sibling");
    }
  }
  else {
    iVar1 = g_return_if_fail_warning
                      ("GLib-GIO","gvdb_item_set_parent","!parent->value && !parent->table");
  }
  return iVar1;
}
