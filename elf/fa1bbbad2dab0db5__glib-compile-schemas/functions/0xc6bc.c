// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_variant_classify、g_variant_get_string、FUN_0000bb34、g_assertion_message_expr、g_variant_iter_init，使用字符串 "GLib-GIO"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000c6bc
// 地址：0xc6bc
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000c6bc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int extraout_r3;
  undefined4 uVar4;
  undefined1 auStack_54 [64];
  int local_14;

  iVar1 = g_variant_classify(param_1);
  if (iVar1 != 0x6d) {
    if (iVar1 == 0x73) {
      uVar4 = *param_2;
      uVar3 = param_2[1];
      uVar2 = g_variant_get_string(param_1,0);
      iVar1 = FUN_0000bb34(uVar4,uVar3 >> 2,uVar2);
      return iVar1;
    }
    if (iVar1 != 0x61) {
      g_assertion_message_expr("GLib-GIO","glib-compile-schemas.c",0x11c,"is_valid_choices",0);
      return extraout_r3;
    }
  }
  local_14 = 1;
  g_variant_iter_init(auStack_54,param_1);
  while ((local_14 != 0 && (iVar1 = g_variant_iter_next_value(auStack_54), iVar1 != 0))) {
    local_14 = FUN_0000c6bc(iVar1,param_2);
    g_variant_unref(iVar1);
  }
  return local_14;
}
