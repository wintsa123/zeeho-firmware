// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_hash_table_lookup、g_markup_error_quark、gettext、g_set_error、FUN_0000e244，使用字符串 "<schema id=\'%s\'> already specified"，并访问全局量 DAT_000118c4，根据条件分支处理。
// 名称：FUN_0000e314
// 地址：0xe314
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000e314(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int local_14;

  iVar1 = g_hash_table_lookup(*param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = g_markup_error_quark();
    uVar3 = gettext("<schema id=\'%s\'> already specified");
    g_set_error(param_7,uVar2,5,uVar3,param_2);
    return;
  }
  if (param_5 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = g_hash_table_lookup(*param_1,param_5);
    if (local_14 == 0) {
      uVar2 = g_markup_error_quark();
      uVar3 = gettext("<schema id=\'%s\'> extends not yet existing schema \'%s\'");
      g_set_error(param_7,uVar2,5,uVar3,param_2,param_5);
      return;
    }
  }
  if (param_6 != 0) {
    iVar1 = g_hash_table_lookup(*param_1,param_6);
    if (iVar1 == 0) {
      uVar2 = g_markup_error_quark();
      uVar3 = gettext("<schema id=\'%s\'> is list of not yet existing schema \'%s\'");
      g_set_error(param_7,uVar2,5,uVar3,param_2,param_6);
      return;
    }
    if (*(int *)(iVar1 + 4) != 0) {
      uVar2 = g_markup_error_quark();
      uVar3 = gettext("Can not be a list of a schema with a path");
      g_set_error(param_7,uVar2,5,uVar3);
      return;
    }
  }
  if (local_14 != 0) {
    if (*(int *)(local_14 + 4) != 0) {
      uVar2 = g_markup_error_quark();
      uVar3 = gettext("Can not extend a schema with a path");
      g_set_error(param_7,uVar2,5,uVar3);
      return;
    }
    if (param_6 == 0) {
      param_6 = *(int *)(local_14 + 0x10);
    }
    else {
      if (*(int *)(local_14 + 0x10) == 0) {
        uVar2 = g_markup_error_quark();
        uVar3 = gettext(
                       "<schema id=\'%s\'> is a list, extending <schema id=\'%s\'> which is not a list"
                       );
        g_set_error(param_7,uVar2,5,uVar3,param_2,param_5);
        return;
      }
      iVar1 = FUN_0000e244(param_6,*(undefined4 *)(local_14 + 0x10),*param_1);
      if (iVar1 == 0) {
        uVar2 = g_markup_error_quark();
        uVar3 = gettext(
                       "<schema id=\'%s\' list-of=\'%s\'> extends <schema id=\'%s\' list-of=\'%s\'> but \'%s\' does not extend \'%s\'"
                       );
        g_set_error(param_7,uVar2,5,uVar3,param_2,param_6,param_5,*(undefined4 *)(local_14 + 0x10),
                    param_6,*(undefined4 *)(local_14 + 0x10));
        return;
      }
    }
  }
  if ((param_3 == 0) ||
     ((iVar1 = g_str_has_prefix(param_3,&DAT_000118c4), iVar1 != 0 &&
      (iVar1 = g_str_has_suffix(param_3,&DAT_000118c4), iVar1 != 0)))) {
    if ((param_3 == 0) ||
       ((param_6 == 0 || (iVar1 = g_str_has_suffix(param_3,&DAT_00011c88), iVar1 != 0)))) {
      if ((param_3 != 0) &&
         (((iVar1 = g_str_has_prefix(param_3,"/apps/"), iVar1 != 0 ||
           (iVar1 = g_str_has_prefix(param_3,"/desktop/"), iVar1 != 0)) ||
          (iVar1 = g_str_has_prefix(param_3,"/system/"), iVar1 != 0)))) {
        g_printerr("warning: Schema \'%s\' has path \'%s\'.  Paths starting with \'/apps/\', \'/desktop/\' or \'/system/\' are deprecated.\n"
                   ,param_2,param_3);
      }
      uVar2 = FUN_0000da7c(param_3,param_4,local_14,param_5,param_6);
      param_1[7] = uVar2;
      uVar2 = g_strdup(param_2);
      uVar3 = g_slist_prepend(param_1[3],uVar2);
      param_1[3] = uVar3;
      g_hash_table_insert(*param_1,uVar2,param_1[7]);
    }
    else {
      uVar2 = g_markup_error_quark();
      uVar3 = gettext("the path of a list must end with \':/\'");
      g_set_error(param_7,uVar2,5,uVar3);
    }
  }
  else {
    uVar2 = g_markup_error_quark();
    uVar3 = gettext("a path, if given, must begin and end with a slash");
    g_set_error(param_7,uVar2,5,uVar3);
  }
  return;
}
