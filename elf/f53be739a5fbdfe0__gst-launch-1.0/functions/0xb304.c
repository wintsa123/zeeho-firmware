// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_toc_entry_get_start_stop_times、gst_toc_entry_get_entry_type、gst_toc_entry_type_get_nick、g_print、FUN_0000da20，使用字符串 "%s%s:"，并访问全局量 DAT_00017964，根据条件分支处理。
// 名称：FUN_0000b304
// 地址：0xb304
// 组件：gst-launch-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b304(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int local_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined1 local_2c [4];
  undefined4 local_28;
  int local_24;
  uint local_20;
  undefined4 local_1c;

  local_54 = 0x20202020;
  uStack_50 = 0x20202020;
  uStack_4c = 0x20202020;
  uStack_48 = 0x20202020;
  local_44 = 0x20202020;
  uStack_40 = 0x20202020;
  uStack_3c = 0x20202020;
  uStack_38 = 0x20202020;
  local_34 = 0x20202020;
  uStack_30 = 0x20202020;
  local_2c[0] = 0;
  if (0x27 < param_2) {
    param_2 = 0x28;
  }
  local_20 = param_2;
  local_1c = param_1;
  gst_toc_entry_get_start_stop_times(param_1,&local_60,&local_68);
  if (DAT_00017964 == 0) {
    iVar1 = -local_20;
    uVar2 = gst_toc_entry_get_entry_type(local_1c);
    uVar2 = gst_toc_entry_type_get_nick(uVar2);
    g_print("%s%s:",local_2c + iVar1,uVar2);
  }
  if ((iStack_5c != -1 || local_60 != -1) && (DAT_00017964 == 0)) {
    if (iStack_5c == -1 && local_60 == -1) {
      uVar2 = 99;
    }
    else {
      uVar2 = FUN_0000da20(local_60,iStack_5c,0x30b8a000,0x346);
    }
    if (iStack_5c == -1 && local_60 == -1) {
      uVar5 = 99;
    }
    else {
      uVar6 = FUN_0000da20(local_60,iStack_5c,0xf8475800,0xd);
      FUN_0000da20((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x3c,0);
      uVar5 = extraout_r2;
    }
    if (iStack_5c == -1 && local_60 == -1) {
      uVar4 = 99;
    }
    else {
      uVar6 = FUN_0000da20(local_60,iStack_5c,1000000000,0);
      FUN_0000da20((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x3c,0);
      uVar4 = extraout_r2_00;
    }
    if (iStack_5c == -1 && local_60 == -1) {
      uVar3 = 999999999;
    }
    else {
      FUN_0000da20(local_60,iStack_5c,1000000000,0);
      uVar3 = extraout_r2_01;
    }
    g_print(" start: %u:%02u:%02u.%09u",uVar2,uVar5,uVar4,uVar3);
  }
  if ((iStack_64 != -1 || local_68 != -1) && (DAT_00017964 == 0)) {
    if (iStack_64 == -1 && local_68 == -1) {
      uVar2 = 99;
    }
    else {
      uVar2 = FUN_0000da20(local_68,iStack_64,0x30b8a000,0x346);
    }
    if (iStack_64 == -1 && local_68 == -1) {
      uVar5 = 99;
    }
    else {
      uVar6 = FUN_0000da20(local_68,iStack_64,0xf8475800,0xd);
      FUN_0000da20((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x3c,0);
      uVar5 = extraout_r2_02;
    }
    if (iStack_64 == -1 && local_68 == -1) {
      uVar4 = 99;
    }
    else {
      uVar6 = FUN_0000da20(local_68,iStack_64,1000000000,0);
      FUN_0000da20((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0x3c,0);
      uVar4 = extraout_r2_03;
    }
    if (iStack_64 == -1 && local_68 == -1) {
      uVar3 = 999999999;
    }
    else {
      FUN_0000da20(local_68,iStack_64,1000000000,0);
      uVar3 = extraout_r2_04;
    }
    g_print(" stop: %u:%02u:%02u.%09u",uVar2,uVar5,uVar4,uVar3);
  }
  if (DAT_00017964 == 0) {
    g_print(&DAT_0000e8c8);
  }
  local_20 = local_20 + 2;
  local_24 = gst_toc_entry_get_tags(local_1c);
  if (local_24 != 0) {
    gst_tag_list_foreach(local_24,FUN_0000b19c,local_20);
  }
  local_28 = gst_toc_entry_get_sub_entries(local_1c);
  g_list_foreach(local_28,FUN_0000b304,local_20);
  return;
}
