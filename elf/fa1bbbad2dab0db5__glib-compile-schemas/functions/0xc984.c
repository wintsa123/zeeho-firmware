// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、g_variant_type_dup_string、g_markup_error_quark、g_set_error、g_free，使用字符串 "<range> not allowed for keys of type \'%s\'"，并访问全局量 DAT_00011360，根据条件分支处理。
// 名称：FUN_0000c984
// 地址：0xc984
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

void FUN_0000c984(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int local_84;
  int local_80;
  char acStack_74 [4];
  int aiStack_70 [23];
  undefined4 local_14;
  uint local_10;
  int local_c;

  memcpy(acStack_74,&DAT_00011360,0x60);
  local_c = 0;
  if (*(int *)(param_1 + 0x28) == 0) {
    local_10 = 0;
    while( true ) {
      local_84 = param_3;
      local_80 = param_2;
      if (7 < local_10) break;
      if (**(char **)(param_1 + 4) == acStack_74[local_10 * 0xc]) {
        if (param_2 == 0) {
          param_2 = aiStack_70[local_10 * 3];
        }
        if (param_3 == 0) {
          param_3 = aiStack_70[local_10 * 3 + 1];
        }
        local_c = 1;
        local_84 = param_3;
        local_80 = param_2;
        break;
      }
      local_10 = local_10 + 1;
    }
    if (local_c == 0) {
      local_14 = g_variant_type_dup_string(*(undefined4 *)(param_1 + 4));
      uVar1 = g_markup_error_quark();
      g_set_error(param_4,uVar1,5,"<range> not allowed for keys of type \'%s\'",local_14);
      g_free(local_14);
    }
    else {
      uVar1 = g_variant_parse(*(undefined4 *)(param_1 + 4),local_80,0,0,param_4);
      *(undefined4 *)(param_1 + 0x28) = uVar1;
      if (*(int *)(param_1 + 0x28) != 0) {
        uVar1 = g_variant_parse(*(undefined4 *)(param_1 + 4),local_84,0,0,param_4);
        *(undefined4 *)(param_1 + 0x2c) = uVar1;
        if (*(int *)(param_1 + 0x2c) != 0) {
          iVar2 = g_variant_compare(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c))
          ;
          if (iVar2 < 1) {
            FUN_0000c7c8(param_1,param_4);
          }
          else {
            uVar1 = g_markup_error_quark();
            g_set_error(param_4,uVar1,5,"<range> specified minimum is greater than maxmimum");
          }
        }
      }
    }
  }
  else {
    uVar1 = g_markup_error_quark();
    g_set_error_literal(param_4,uVar1,5,"<range/> already specified for this key");
  }
  return;
}
