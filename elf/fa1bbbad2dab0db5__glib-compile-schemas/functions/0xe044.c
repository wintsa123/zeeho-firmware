// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_markup_error_quark、gettext、g_set_error_literal、g_hash_table_lookup、g_set_error，使用字符串 "<override> given but schema isn\'t extending …"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000e044
// 地址：0xe044
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000e044(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18;
  undefined4 *local_14;

  if (*param_1 == 0) {
    uVar1 = g_markup_error_quark();
    uVar2 = gettext("<override> given but schema isn\'t extending anything");
    g_set_error_literal(param_7,uVar1,5,uVar2);
  }
  else {
    local_14 = (undefined4 *)*param_1;
    while ((local_14 != (undefined4 *)0x0 &&
           (local_18 = g_hash_table_lookup(local_14[5],param_4), local_18 == 0))) {
      local_14 = (undefined4 *)*local_14;
    }
    if (local_18 == 0) {
      uVar1 = g_markup_error_quark();
      uVar2 = gettext("no <key name=\'%s\'> to override");
      g_set_error(param_7,uVar1,5,uVar2,param_4);
    }
    else {
      iVar3 = g_hash_table_lookup(param_1[5],param_4);
      if (iVar3 == 0) {
        uVar1 = FUN_0000c560(local_18,param_1[2]);
        *param_2 = uVar1;
        uVar1 = FUN_0000cc28(*param_2,param_5,param_6,param_7);
        *param_3 = uVar1;
        iVar3 = param_1[5];
        uVar1 = g_strdup(param_4);
        g_hash_table_insert(iVar3,uVar1,*param_2);
      }
      else {
        uVar1 = g_markup_error_quark();
        uVar2 = gettext("<override name=\'%s\'> already specified");
        g_set_error(param_7,uVar1,5,uVar2,param_4);
      }
    }
  }
  return;
}
