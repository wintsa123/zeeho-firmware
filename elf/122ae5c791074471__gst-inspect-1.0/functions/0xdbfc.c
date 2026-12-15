// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 gettext、g_print、gst_registry_get、gst_registry_get_plugin_list、gst_plugin_get_name，使用字符串 "Blacklisted files:"，并访问全局量 DAT_0000fab8，根据条件分支处理。
// 名称：FUN_0000dbfc
// 地址：0xdbfc
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000dbfc(void)

{
  undefined4 uVar1;
  int *piVar2;
  int local_10;
  int *local_c;

  local_10 = 0;
  uVar1 = gettext("Blacklisted files:");
  g_print(&DAT_0000fab8,uVar1);
  uVar1 = gst_registry_get();
  piVar2 = (int *)gst_registry_get_plugin_list(uVar1);
  local_c = piVar2;
  while (local_c != (int *)0x0) {
    if ((*(uint *)(*local_c + 0x1c) & 0x20) != 0) {
      uVar1 = gst_plugin_get_name(*local_c);
      g_print("  %s\n",uVar1);
      local_10 = local_10 + 1;
    }
    if (local_c == (int *)0x0) {
      local_c = (int *)0x0;
    }
    else {
      local_c = (int *)local_c[1];
    }
  }
  g_print(&DAT_0000fb64);
  uVar1 = gettext("Total count: ");
  g_print(uVar1);
  uVar1 = ngettext("%d blacklisted file","%d blacklisted files",local_10);
  g_print(uVar1,local_10);
  g_print(&DAT_0000fb64);
  gst_plugin_list_free(piVar2);
  return;
}
