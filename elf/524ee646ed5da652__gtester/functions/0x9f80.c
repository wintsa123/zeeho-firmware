// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 g_unix_open_pipe、g_log、g_clear_error、g_malloc、g_strdup_printf，使用字符串 "Failed to open pipe for test binary: %s: %s"，并访问全局量 DAT_0001522c，根据条件分支处理。
// 名称：FUN_00009f80
// 地址：0x9f80
// 组件：gtester
// 反编译器：Ghidra 12.2

undefined4 FUN_00009f80(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 *local_14;

  local_30 = 0;
  local_34 = 0;
  local_18 = 0;
  local_38 = 0;
  local_40 = -1;
  local_3c = -1;
  local_1c = 0;
  local_24 = 0;
  iVar1 = g_unix_open_pipe(&local_40,1,&local_34);
  if (iVar1 == 0) {
    if (DAT_0001522c != 0) {
      g_log(&DAT_0000c388,4,"Failed to open pipe for test binary: %s: %s",param_1,
            *(undefined4 *)(local_34 + 8));
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    g_log(&DAT_0000c388,0x10,"Failed to open pipe for test binary: %s: %s",param_1,
          *(undefined4 *)(local_34 + 8));
    g_clear_error(&local_34);
    uVar2 = 0;
  }
  else {
    for (local_14 = DAT_00015278; local_14 != (undefined4 *)0x0;
        local_14 = (undefined4 *)local_14[1]) {
      local_18 = local_18 + 1;
    }
    if (DAT_00015228 != 0) {
      local_18 = local_18 + 1;
    }
    if (DAT_00015260 != 0) {
      local_18 = local_18 + 1;
    }
    if (DAT_0001522c == 0) {
      local_18 = local_18 + 1;
    }
    iVar1 = local_18;
    local_18 = local_18 + 1;
    if (DAT_00015264 != 0) {
      local_18 = iVar1 + 2;
    }
    if (DAT_00015234 == 0) {
      local_18 = local_18 + 1;
    }
    if (DAT_0001524c != 0) {
      local_18 = local_18 + 1;
    }
    if (DAT_00015268 != 0) {
      local_18 = local_18 + 1;
    }
    iVar1 = local_18 + 1;
    if (param_2 != 0) {
      iVar1 = local_18 + 2;
    }
    local_18 = iVar1;
    for (local_14 = DAT_00015270; local_14 != (undefined4 *)0x0;
        local_14 = (undefined4 *)local_14[1]) {
      local_18 = local_18 + 1;
    }
    for (local_14 = DAT_00015274; local_14 != (undefined4 *)0x0;
        local_14 = (undefined4 *)local_14[1]) {
      local_18 = local_18 + 1;
    }
    local_28 = (undefined4 *)g_malloc((local_18 + 2) * 4);
    local_28[local_24] = param_1;
    iVar1 = local_24;
    for (local_14 = DAT_00015278; local_24 = iVar1 + 1, local_14 != (undefined4 *)0x0;
        local_14 = (undefined4 *)local_14[1]) {
      local_28[local_24] = *local_14;
      iVar1 = local_24;
    }
    if (DAT_00015228 != 0) {
      local_28[local_24] = "--quiet";
      local_24 = iVar1 + 2;
    }
    if (DAT_00015260 != 0) {
      local_28[local_24] = "--verbose";
      local_24 = local_24 + 1;
    }
    if (DAT_0001522c == 0) {
      local_28[local_24] = "--keep-going";
      local_24 = local_24 + 1;
    }
    iVar1 = local_24;
    if (DAT_00015230 == 0) {
      local_28[local_24] = "-m=slow";
    }
    else {
      local_28[local_24] = "-m=quick";
    }
    local_24 = local_24 + 1;
    if (DAT_00015264 != 0) {
      local_28[local_24] = "-m=perf";
      local_24 = iVar1 + 2;
    }
    if (DAT_00015234 == 0) {
      local_28[local_24] = "-m=no-undefined";
      local_24 = local_24 + 1;
    }
    if (DAT_0001524c != 0) {
      local_28[local_24] = &DAT_0000c600;
      local_24 = local_24 + 1;
    }
    if (DAT_00015268 != 0) {
      puVar3 = local_28 + local_24;
      local_24 = local_24 + 1;
      uVar2 = g_strdup_printf("--seed=%s",DAT_00015268);
      uVar2 = FUN_00009ee0(&local_30,uVar2);
      *puVar3 = uVar2;
    }
    puVar3 = local_28 + local_24;
    local_24 = local_24 + 1;
    uVar2 = g_strdup_printf("--GTestLogFD=%u",local_3c);
    uVar2 = FUN_00009ee0(&local_30,uVar2);
    *puVar3 = uVar2;
    if (param_2 != 0) {
      puVar3 = local_28 + local_24;
      local_24 = local_24 + 1;
      uVar2 = g_strdup_printf("--GTestSkipCount=%u",param_2);
      uVar2 = FUN_00009ee0(&local_30,uVar2);
      *puVar3 = uVar2;
    }
    for (local_14 = DAT_00015270; local_14 != (undefined4 *)0x0;
        local_14 = (undefined4 *)local_14[1]) {
      puVar3 = local_28 + local_24;
      local_24 = local_24 + 1;
      uVar2 = g_strdup_printf("-p=%s",*local_14);
      uVar2 = FUN_00009ee0(&local_30,uVar2);
      *puVar3 = uVar2;
    }
    for (local_14 = DAT_00015274; local_14 != (undefined4 *)0x0;
        local_14 = (undefined4 *)local_14[1]) {
      puVar3 = local_28 + local_24;
      local_24 = local_24 + 1;
      uVar2 = g_strdup_printf("-s=%s",*local_14);
      uVar2 = FUN_00009ee0(&local_30,uVar2);
      *puVar3 = uVar2;
    }
    local_28[local_24] = 0;
    local_24 = local_24 + 1;
    g_spawn_async_with_pipes(0,local_28,0,2,FUN_00009f24,&local_3c,&local_38,0,0,0,&local_34);
    g_slist_foreach(local_30,g_free,0);
    g_slist_free(local_30);
    local_30 = 0;
    close(local_3c);
    if (DAT_00015244 == 0) {
      g_print("(pid=%lu)\n",local_38);
    }
    if (local_34 == 0) {
      g_free(local_28);
      DAT_00015254 = 1;
      DAT_0001525c = 1;
      local_2c = g_test_log_buffer_new();
      if (-1 < local_40) {
        DAT_00015240 = g_io_channel_unix_new(local_40);
        g_io_channel_set_flags(DAT_00015240,2,0);
        g_io_channel_set_encoding(DAT_00015240,0,0);
        g_io_channel_set_buffered(DAT_00015240,0);
        local_1c = g_io_add_watch_full(DAT_00015240,0xffffffff,0x19,FUN_00009ca8,local_2c,0);
        g_io_channel_unref(DAT_00015240);
      }
      g_child_watch_add_full(1,local_38,FUN_00009e60,0,0);
      local_20 = g_main_context_pending(0);
      while ((((DAT_00015254 != 0 || (DAT_0001525c != 0)) || (local_20 != 0)) &&
             (((DAT_00015254 != 0 || (DAT_0001525c == 0)) || (local_20 != 0))))) {
        g_main_context_iteration(0,1);
        local_20 = g_main_context_pending(0);
      }
      if (DAT_0001525c != 0) {
        g_source_remove(local_1c);
      }
      close(local_40);
      g_test_log_buffer_free(local_2c);
      uVar2 = 1;
    }
    else {
      close(local_40);
      if (DAT_0001522c != 0) {
        g_log(&DAT_0000c388,4,"Failed to execute test binary: %s: %s",*local_28,
              *(undefined4 *)(local_34 + 8));
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      g_log(&DAT_0000c388,0x10,"Failed to execute test binary: %s: %s",*local_28,
            *(undefined4 *)(local_34 + 8));
      g_clear_error(&local_34);
      g_free(local_28);
      uVar2 = 0;
    }
  }
  return uVar2;
}
