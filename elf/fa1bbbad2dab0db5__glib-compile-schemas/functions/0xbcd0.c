// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_variant_builder_init、g_variant_builder_add、memchr、g_assertion_message_expr、g_variant_builder_end，使用字符串 "GLib-GIO"，并访问全局量 DAT_00011034，根据条件分支处理。
// 名称：FUN_0000bcd0
// 地址：0xbcd0
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000bcd0(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_50 [64];
  char *local_10;
  char *local_c;

  local_10 = (char *)(param_1 + param_2 * 4);
  local_c = (char *)(param_1 + 4);
  g_variant_builder_init(auStack_50,&DAT_00011034);
  for (; local_c < local_10; local_c = (char *)((int)local_c + 5)) {
    if (*local_c == -1) {
      g_variant_builder_add(auStack_50,&DAT_00011038,local_c + 1);
    }
    local_c = memchr(local_c,0xff,(int)local_10 - (int)local_c);
    if (local_c == (void *)0x0) {
      g_assertion_message_expr("GLib-GIO","strinfo.c",0x11b,"strinfo_enumerate","ptr != NULL");
    }
  }
  uVar1 = g_variant_builder_end(auStack_50);
  return uVar1;
}
