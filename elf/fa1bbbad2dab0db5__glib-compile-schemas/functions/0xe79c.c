// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_hash_table_lookup、FUN_0000c12c、g_strdup、g_slist_prepend、g_hash_table_insert，使用字符串 "<%s id=\'%s\'> already specified"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000e79c
// 地址：0xe79c
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000e79c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *pcVar6;

  if (param_3 == 0) {
    puVar4 = (undefined4 *)(param_1 + 0x14);
    uVar5 = *(undefined4 *)(param_1 + 8);
  }
  else {
    puVar4 = (undefined4 *)(param_1 + 0x10);
    uVar5 = *(undefined4 *)(param_1 + 4);
  }
  iVar1 = g_hash_table_lookup(uVar5,param_2);
  if (iVar1 == 0) {
    uVar2 = FUN_0000c12c(param_3);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    uVar2 = g_strdup(param_2);
    uVar3 = g_slist_prepend(*puVar4,uVar2);
    *puVar4 = uVar3;
    g_hash_table_insert(uVar5,uVar2,*(undefined4 *)(param_1 + 0x24));
  }
  else {
    uVar5 = g_markup_error_quark();
    uVar2 = gettext("<%s id=\'%s\'> already specified");
    if (param_3 == 0) {
      pcVar6 = "enum";
    }
    else {
      pcVar6 = "flags";
    }
    g_set_error(param_4,uVar5,5,uVar2,pcVar6,param_2);
  }
  return;
}
