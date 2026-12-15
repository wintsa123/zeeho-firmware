// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000d7a0、g_strconcat、g_hash_table_lookup、FUN_0000c674、g_hash_table_insert，使用字符串 "<child name=\'%s\'> already specified"，并访问全局量 DAT_000118c4，根据条件分支处理。
// 名称：FUN_0000dba4
// 地址：0xdba4
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000dba4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = FUN_0000d7a0(param_2,param_4);
  if (iVar1 != 0) {
    uVar2 = g_strconcat(param_2,&DAT_000118c4,0);
    iVar1 = g_hash_table_lookup(*(undefined4 *)(param_1 + 0x14),uVar2);
    if (iVar1 == 0) {
      uVar4 = *(undefined4 *)(param_1 + 0x14);
      uVar3 = FUN_0000c674(param_3);
      g_hash_table_insert(uVar4,uVar2,uVar3);
    }
    else {
      uVar2 = g_markup_error_quark();
      uVar3 = gettext("<child name=\'%s\'> already specified");
      g_set_error(param_4,uVar2,5,uVar3,param_2);
    }
  }
  return;
}
