// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0000d334、g_malloc0_n、gst_element_get_type、g_signal_lookup、g_signal_query，使用字符串 "pad-added"，并访问全局量 DAT_0000fb64，根据条件分支处理。
// 名称：FUN_0000d3a8
// 地址：0xd3a8
// 组件：gst-inspect-1.0
// 反编译器：Ghidra 12.2

void FUN_0000d3a8(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *__s;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  uint local_40;
  void *local_3c;
  int local_38;
  int local_34;
  size_t local_30;
  undefined *local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  uint local_14;

  local_14 = 0;
  local_34 = 0;
  for (local_1c = 0; local_1c < 2; local_1c = local_1c + 1) {
    local_24 = (int *)0x0;
    if ((local_1c == 0) && (iVar1 = FUN_0000d334(param_1), iVar1 != 0)) {
      local_34 = g_malloc0_n(1,0x1c);
      uVar2 = gst_element_get_type();
      uVar2 = g_signal_lookup("pad-added",uVar2);
      g_signal_query(uVar2,local_34);
      local_24 = (int *)g_slist_append(local_24,local_34);
      local_34 = g_malloc0_n(1,0x1c);
      uVar2 = gst_element_get_type();
      uVar2 = g_signal_lookup("pad-removed",uVar2);
      g_signal_query(uVar2,local_34);
      local_24 = (int *)g_slist_append(local_24,local_34);
      local_34 = g_malloc0_n(1,0x1c);
      uVar2 = gst_element_get_type();
      uVar2 = g_signal_lookup("no-more-pads",uVar2);
      g_signal_query(uVar2,local_34);
      local_24 = (int *)g_slist_append(local_24,local_34);
    }
    local_20 = *(int *)*param_1;
    while (((local_20 != 0 && (iVar1 = gst_element_get_type(), iVar1 != local_20)) &&
           (iVar1 = gst_object_get_type(), iVar1 != local_20))) {
      iVar1 = gst_bin_get_type();
      if ((iVar1 != local_20) ||
         (iVar6 = *(int *)*param_1, iVar1 = gst_bin_get_type(), iVar6 == iVar1)) {
        local_38 = g_signal_list_ids(local_20,&local_40);
        for (local_14 = 0; local_14 < local_40; local_14 = local_14 + 1) {
          local_34 = g_malloc0_n(1,0x1c);
          g_signal_query(*(undefined4 *)(local_38 + local_14 * 4),local_34);
          if (((local_1c == 0) && ((*(uint *)(local_34 + 0xc) & 0x20) == 0)) ||
             ((local_1c == 1 && ((*(uint *)(local_34 + 0xc) & 0x20) != 0)))) {
            local_24 = (int *)g_slist_append(local_24,local_34);
          }
          else {
            g_free(local_34);
          }
        }
        g_free(local_38);
        local_38 = 0;
      }
      local_20 = g_type_parent(local_20);
    }
    if (local_24 != (int *)0x0) {
      FUN_0000b0e0(&DAT_0000fb64);
      if (local_1c == 0) {
        FUN_0000b0e0("Element Signals:\n");
      }
      else {
        FUN_0000b0e0("Element Actions:\n");
      }
      for (local_28 = local_24; local_28 != (int *)0x0; local_28 = (int *)local_28[1]) {
        local_34 = *local_28;
        sVar3 = strlen(*(char **)(local_34 + 4));
        __s = (char *)g_type_name(*(undefined4 *)(local_34 + 0x10));
        sVar4 = strlen(__s);
        local_30 = sVar3 + sVar4 + 0x18;
        if (*(int *)(local_34 + 0x10) == 0x44) {
          local_2c = &DAT_0000fbe0;
        }
        else {
          iVar1 = g_type_fundamental(*(undefined4 *)(local_34 + 0x10));
          if (((iVar1 == 0x44) ||
              (iVar1 = g_type_fundamental(*(undefined4 *)(local_34 + 0x10)), iVar1 == 0x48)) ||
             (iVar1 = g_type_fundamental(*(undefined4 *)(local_34 + 0x10)), iVar1 == 0x50)) {
            local_2c = &DAT_0001053c;
            local_30 = local_30 + 2;
          }
          else {
            local_2c = &DAT_0000fbe0;
          }
        }
        local_3c = (void *)g_malloc0_n(local_30 + 1,1);
        memset(local_3c,0x20,local_30);
        uVar7 = *(undefined4 *)(local_34 + 4);
        uVar2 = g_type_name(*(undefined4 *)(local_34 + 0x10));
        uVar5 = g_type_name(local_20);
        FUN_0000b0e0("  \"%s\" :  %s %suser_function (%s* object",uVar7,uVar2,local_2c,uVar5);
        for (local_18 = 0; local_18 < *(uint *)(local_34 + 0x14); local_18 = local_18 + 1) {
          g_print(&DAT_0001056c);
          if (*(uint *)(*(int *)(local_34 + 0x18) + local_18 * 4) < 0x3fd) {
            uVar2 = g_type_name(*(undefined4 *)(*(int *)(local_34 + 0x18) + local_18 * 4));
            FUN_0000b0e0("%s%s arg%d",local_3c,uVar2,local_18,uVar5);
          }
          else {
            iVar1 = g_type_fundamental(*(undefined4 *)(*(int *)(local_34 + 0x18) + local_18 * 4));
            if (iVar1 == 0x30) {
              uVar2 = g_type_name(*(undefined4 *)(*(int *)(local_34 + 0x18) + local_18 * 4));
              FUN_0000b0e0("%s%s arg%d",local_3c,uVar2,local_18);
            }
            else {
              uVar2 = g_type_name(*(undefined4 *)(*(int *)(local_34 + 0x18) + local_18 * 4));
              FUN_0000b0e0("%s%s* arg%d",local_3c,uVar2,local_18);
            }
          }
        }
        if (local_1c == 0) {
          g_print(&DAT_0001056c);
          FUN_0000b0e0("%sgpointer user_data);\n",local_3c);
        }
        else {
          g_print(&DAT_000105a0);
        }
        g_free(local_3c);
      }
      if (local_24 != (int *)0x0) {
        g_slist_foreach(local_24,g_free,0);
        g_slist_free(local_24);
      }
    }
  }
  return;
}
