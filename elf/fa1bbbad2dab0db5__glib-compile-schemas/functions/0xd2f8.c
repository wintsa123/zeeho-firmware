// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000d2a8、g_assertion_message_expr、key_state_check、g_variant_builder_init、g_variant_builder_add_value，使用字符串 "GLib-GIO"，并访问全局量 DAT_00011724，根据条件分支处理。
// 名称：FUN_0000d2f8
// 地址：0xd2f8
// 组件：glib-compile-schemas
// 反编译器：Ghidra 12.2

undefined4 FUN_0000d2f8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_60 [64];
  undefined4 local_20;
  int local_1c;
  uint local_18;
  int local_14;
  size_t local_10;
  uint local_c;

  if (param_1[0x10] == 0) {
    if (*param_1 == 0) {
      iVar1 = FUN_0000d2a8(param_1,0);
      if (iVar1 == 0) {
        g_assertion_message_expr
                  ("GLib-GIO","glib-compile-schemas.c",0x27c,"key_state_serialise",
                   "key_state_check (state, NULL)");
      }
      g_variant_builder_init(auStack_60,&DAT_00011724);
      g_variant_builder_add_value(auStack_60,param_1[6]);
      if ((char)param_1[3] != '\0') {
        FUN_0000bffc(param_1[5]);
        if (param_1[4] != 0) {
          local_10 = strlen((char *)param_1[4]);
          *(undefined1 *)(param_1[4] + local_10) = 4;
          g_string_prepend_len(param_1[5],param_1[4],local_10 + 1);
          g_free(param_1[4]);
          param_1[4] = 0;
        }
        g_variant_builder_add(auStack_60,"(y(y&s))",0x6c,(char)param_1[3],*(undefined4 *)param_1[5])
        ;
        g_string_free(param_1[5],1);
        param_1[5] = 0;
      }
      if (*(int *)(param_1[7] + 4) != 0) {
        local_1c = *(int *)param_1[7];
        local_18 = *(uint *)(param_1[7] + 4);
        local_c = 0;
        while( true ) {
          if (local_18 >> 2 <= local_c) break;
          *(undefined4 *)(local_1c + local_c * 4) = *(undefined4 *)(local_1c + local_c * 4);
          local_c = local_c + 1;
        }
        local_14 = local_1c;
        uVar2 = g_variant_type_checked_(&DAT_00011734);
        local_20 = g_variant_new_from_data(uVar2,local_14,local_18,1,g_free,local_14);
        g_string_free(param_1[7],0);
        param_1[7] = 0;
        if (param_1[9] == 0) {
          if (param_1[8] == 0) {
            uVar2 = 99;
          }
          else {
            uVar2 = 0x65;
          }
        }
        else {
          uVar2 = 0x66;
        }
        g_variant_builder_add(auStack_60,"(y@au)",uVar2,local_20);
      }
      if ((param_1[10] != 0) || (param_1[0xb] != 0)) {
        g_variant_builder_add(auStack_60,"(y(**))",0x72,param_1[10],param_1[0xb]);
      }
      iVar1 = g_variant_builder_end(auStack_60);
      param_1[0x10] = iVar1;
    }
    else {
      iVar1 = g_variant_new_string(*param_1);
      param_1[0x10] = iVar1;
    }
    g_variant_ref_sink(param_1[0x10]);
  }
  uVar2 = g_variant_ref(param_1[0x10]);
  return uVar2;
}
