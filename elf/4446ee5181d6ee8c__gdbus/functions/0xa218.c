// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 gettext、g_option_context_new、g_option_context_set_help_enabled、g_option_context_parse、g_path_get_basename，使用字符串 "COMMAND"，并访问全局量 DAT_0000ed2c，根据条件分支处理。
// 名称：FUN_0000a218
// 地址：0xa218
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000a218(undefined4 param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = gettext("COMMAND");
  uVar1 = g_option_context_new(uVar1);
  g_option_context_set_help_enabled(uVar1,0);
  g_option_context_parse(uVar1,param_1,param_2,0);
  uVar2 = g_path_get_basename(*(undefined4 *)*param_2);
  uVar3 = gettext(
                 "Commands:\n  help         Shows this information\n  introspect   Introspect a remote object\n  monitor      Monitor a remote object\n  call         Invoke a method on a remote object\n  emit         Emit a signal\n\nUse \"%s COMMAND --help\" to get help on each command.\n"
                 );
  uVar3 = g_strdup_printf(uVar3,uVar2);
  g_free(uVar2);
  g_option_context_set_description(uVar1,uVar3);
  g_free(uVar3);
  uVar2 = g_option_context_get_help(uVar1,0,0);
  if (param_3 == 0) {
    g_printerr(&DAT_0000ed2c,uVar2);
  }
  else {
    g_print(&DAT_0000ed2c,uVar2);
  }
  g_free(uVar2);
  g_option_context_free(uVar1);
  return;
}
