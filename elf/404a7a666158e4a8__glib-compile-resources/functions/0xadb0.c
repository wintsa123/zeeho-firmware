// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 g_assertion_message_expr、FUN_0000a440、FUN_0000aac8、memcpy、memset，使用字符串 "GLib-GIO"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000adb0
// 地址：0xadb0
// 组件：glib-compile-resources
// 反编译器：Ghidra 12.2

void FUN_0000adb0(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5,int *param_6,
                 int *param_7,int *param_8,undefined4 param_9)

{
  void *pvVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  int local_c;

  if (0x7ffffff < param_5) {
    g_assertion_message_expr
              ("GLib-GIO","gvdb/gvdb-builder.c",0x13e,"file_builder_allocate_for_hash",
               "n_bloom_words < (1u << 27)");
  }
  local_14 = FUN_0000a440(param_4 << 0x1b | param_5);
  local_18 = FUN_0000a440(param_2);
  local_c = (param_5 + param_2 + param_3 * 6 + 2) * 4;
  pvVar1 = (void *)FUN_0000aac8(param_1,4,local_c,param_9);
  local_c = local_c + -4;
  local_10 = (void *)((int)pvVar1 + 4);
  memcpy(pvVar1,&local_14,4);
  pvVar1 = local_10;
  local_c = local_c + -4;
  local_10 = (void *)((int)local_10 + 4);
  memcpy(pvVar1,&local_18,4);
  iVar2 = (int)local_10 + param_5 * 4;
  *param_6 = iVar2 + param_5 * -4;
  iVar2 = iVar2 + param_2 * 4;
  *param_7 = iVar2 + param_2 * -4;
  local_c = local_c + param_5 * -4 + param_2 * -4 + param_3 * -0x18;
  local_10 = (void *)(iVar2 + param_3 * 0x18);
  *param_8 = (int)local_10 + param_3 * -0x18;
  if (local_c != 0) {
    g_assertion_message_expr
              ("GLib-GIO","gvdb/gvdb-builder.c",0x151,"file_builder_allocate_for_hash","size == 0");
  }
  memset((void *)*param_6,0,param_5 << 2);
  return;
}
