// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_string_new、g_string_append_len、g_queue_is_empty、g_queue_pop_head、g_assertion_message_expr，使用字符串 "GLib-GIO"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0000b528
// 地址：0xb528
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

int FUN_0000b528(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint *local_10;
  int local_c;

  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (param_1[4] == 0) {
    local_28 = 0x72615647;
    local_24 = 0x746e6169;
  }
  else {
    local_28 = 0x47566172;
    local_24 = 0x69616e74;
  }
  local_c = g_string_new(0);
  local_18 = param_2;
  local_14 = param_3;
  g_string_append_len(local_c,&local_28,0x18);
  while (iVar1 = g_queue_is_empty(*param_1), iVar1 == 0) {
    local_10 = (uint *)g_queue_pop_head(*param_1);
    if (*(uint *)(local_c + 4) != *local_10) {
      local_30 = 0;
      local_2c = 0;
      if (*local_10 <= *(uint *)(local_c + 4)) {
        g_assertion_message_expr
                  ("GLib-GIO","gvdb/gvdb-builder.c",0x1dc,"file_builder_serialise",
                   "chunk->offset > result->len");
      }
      if (7 < *local_10 - *(int *)(local_c + 4)) {
        g_assertion_message_expr
                  ("GLib-GIO","gvdb/gvdb-builder.c",0x1dd,"file_builder_serialise",
                   "chunk->offset - result->len < 8");
      }
      g_string_append_len(local_c,&local_30,*local_10 - *(int *)(local_c + 4));
      if (*(uint *)(local_c + 4) != *local_10) {
        g_assertion_message_expr
                  ("GLib-GIO","gvdb/gvdb-builder.c",0x1e0,"file_builder_serialise",
                   "result->len == chunk->offset");
      }
    }
    g_string_append_len(local_c,local_10[2],local_10[1]);
    g_free(local_10[2]);
    g_slice_free1(0xc,local_10);
  }
  g_queue_free(*param_1);
  g_slice_free1(0x18,param_1);
  return local_c;
}
