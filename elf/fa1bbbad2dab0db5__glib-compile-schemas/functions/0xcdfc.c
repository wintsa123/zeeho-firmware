// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_variant_type_is_maybe、g_variant_type_is_array、g_variant_type_element、g_variant_type_equal、g_variant_type_dup_string，使用字符串 "<choices> not allowed for keys of type \'%s\'"，并访问全局量 DAT_00011038，根据条件分支处理。
// 名称：FUN_0000cdfc
// 地址：0xcdfc
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

int FUN_0000cdfc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_c;

  local_c = *(undefined4 *)(param_1 + 4);
  if (*(int *)(param_1 + 0x20) == 0) {
    if (*(int *)(param_1 + 0x30) == 0) {
      while ((iVar2 = g_variant_type_is_maybe(local_c), iVar2 != 0 ||
             (iVar2 = g_variant_type_is_array(local_c), iVar2 != 0))) {
        local_c = g_variant_type_element(local_c);
      }
      iVar2 = g_variant_type_equal(local_c,&DAT_00011038);
      if (iVar2 == 0) {
        uVar1 = g_variant_type_dup_string(*(undefined4 *)(param_1 + 4));
        uVar3 = g_markup_error_quark();
        g_set_error(param_2,uVar3,5,"<choices> not allowed for keys of type \'%s\'",uVar1);
        iVar2 = g_free(uVar1);
      }
    }
    else {
      uVar1 = g_markup_error_quark();
      iVar2 = g_set_error_literal(param_2,uVar1,5,"<choices> already specified for this key");
    }
  }
  else {
    uVar1 = g_markup_error_quark();
    iVar2 = g_set_error_literal(param_2,uVar1,5,
                                "<choices> cannot be specified for keys tagged as having an enumerated type"
                               );
  }
  return iVar2;
}
