// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、g_hash_table_lookup、g_assertion_message_expr，使用字符串 "GLib-GIO"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000e244
// 地址：0xe244
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000e244(char *param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = strcmp(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    iVar1 = g_hash_table_lookup(param_3,param_1);
    if (iVar1 == 0) {
      g_assertion_message_expr
                ("GLib-GIO","glib-compile-schemas.c",0x441,"is_subclass","class != NULL");
    }
    if ((*(int *)(iVar1 + 0xc) == 0) ||
       (iVar1 = FUN_0000e244(*(undefined4 *)(iVar1 + 0xc),param_2,param_3), iVar1 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
