// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_assertion_message_expr、FUN_0000c394、g_print、g_variant_print、g_free，使用字符串 "readonly"，并访问全局量 DAT_0000f654，根据条件分支处理。
// 名称：FUN_0000ca34
// 地址：0xca34
// 组件：gdbus
// 反编译器：Ghidra 12.2

void FUN_0000ca34(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_10;
  char *local_c;

  if (*(int *)(param_1 + 0xc) == 1) {
    local_c = "readonly";
  }
  else if (*(int *)(param_1 + 0xc) == 2) {
    local_c = "writeonly";
  }
  else if (*(int *)(param_1 + 0xc) == 3) {
    local_c = "readwrite";
  }
  else {
    g_assertion_message_expr("GLib-GIO","gdbus-tool.c",0x4bb,"dump_property",0);
  }
  for (local_10 = 0;
      (*(int *)(param_1 + 0x10) != 0 && (*(int *)(*(int *)(param_1 + 0x10) + local_10 * 4) != 0));
      local_10 = local_10 + 1) {
    FUN_0000c394(*(undefined4 *)(*(int *)(param_1 + 0x10) + local_10 * 4),param_2,0);
  }
  if (param_3 == 0) {
    g_print("%*s%s %s %s;\n",param_2,&DAT_0000f654,local_c,*(undefined4 *)(param_1 + 8),
            *(undefined4 *)(param_1 + 4));
  }
  else {
    uVar1 = g_variant_print(param_3,0);
    g_print("%*s%s %s %s = %s;\n",param_2,&DAT_0000f654,local_c,*(undefined4 *)(param_1 + 8),
            *(undefined4 *)(param_1 + 4),uVar1);
    g_free(uVar1);
  }
  return;
}
