// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_markup_error_quark、g_set_error_literal、strcmp、g_set_error、g_strdup，使用字符串 "translation context given for value without …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000cc28
// 地址：0xcc28
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000cc28(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == (char *)0x0) {
    if (param_3 != 0) {
      uVar2 = g_markup_error_quark();
      g_set_error_literal(param_4,uVar2,5,
                          "translation context given for  value without l10n enabled");
      return 0;
    }
  }
  else {
    iVar1 = strcmp(param_2,"messages");
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0xc) = 0x6d;
    }
    else {
      iVar1 = strcmp(param_2,"time");
      if (iVar1 != 0) {
        uVar2 = g_markup_error_quark();
        g_set_error(param_4,uVar2,5,"unsupported l10n category: %s",param_2);
        return 0;
      }
      *(undefined1 *)(param_1 + 0xc) = 0x74;
    }
    if (*(int *)(param_1 + 8) == 0) {
      uVar2 = g_markup_error_quark();
      g_set_error_literal(param_4,uVar2,5,"l10n requested, but no gettext domain given");
      return 0;
    }
    uVar2 = g_strdup(param_3);
    *(undefined4 *)(param_1 + 0x10) = uVar2;
  }
  uVar2 = g_string_new(0);
  return uVar2;
}
