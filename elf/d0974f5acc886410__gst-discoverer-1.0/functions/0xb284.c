// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gst_toc_entry_get_start_stop_times、gst_toc_entry_get_entry_type、gst_toc_entry_type_get_nick、FUN_0000c150、g_print，使用字符串 "%*s%s: start: %u:%02u:%02u.%09u stop: %u:%02u…"，并访问全局量 DAT_0000ce20，根据条件分支处理。
// 名称：FUN_0000b284
// 地址：0xb284
// 组件：gst-discoverer-1.0
// 反编译器：Ghidra 12.2

void FUN_0000b284(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  undefined4 extraout_r2_04;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  undefined4 local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;

  if (param_2 < 0x28) {
    local_34 = param_2;
  }
  else {
    local_34 = 0x28;
  }
  local_30 = param_2;
  local_2c = param_1;
  gst_toc_entry_get_start_stop_times(param_1,&local_48,&local_50);
  uVar1 = gst_toc_entry_get_entry_type(local_2c);
  uVar1 = gst_toc_entry_type_get_nick(uVar1);
  if (iStack_44 == -1 && local_48 == -1) {
    uVar2 = 99;
  }
  else {
    uVar2 = FUN_0000c150(local_48,iStack_44,0x30b8a000,0x346);
  }
  if (iStack_44 == -1 && local_48 == -1) {
    uVar9 = 99;
  }
  else {
    uVar10 = FUN_0000c150(local_48,iStack_44,0xf8475800,0xd);
    FUN_0000c150((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x3c,0);
    uVar9 = extraout_r2;
  }
  if (iStack_44 == -1 && local_48 == -1) {
    uVar8 = 99;
  }
  else {
    uVar10 = FUN_0000c150(local_48,iStack_44,1000000000,0);
    FUN_0000c150((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x3c,0);
    uVar8 = extraout_r2_00;
  }
  if (iStack_44 == -1 && local_48 == -1) {
    uVar7 = 999999999;
  }
  else {
    FUN_0000c150(local_48,iStack_44,1000000000,0);
    uVar7 = extraout_r2_01;
  }
  if (iStack_4c == -1 && local_50 == -1) {
    uVar3 = 99;
  }
  else {
    uVar3 = FUN_0000c150(local_50,iStack_4c,0x30b8a000,0x346);
  }
  if (iStack_4c == -1 && local_50 == -1) {
    uVar6 = 99;
  }
  else {
    uVar10 = FUN_0000c150(local_50,iStack_4c,0xf8475800,0xd);
    FUN_0000c150((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x3c,0);
    uVar6 = extraout_r2_02;
  }
  if (iStack_4c == -1 && local_50 == -1) {
    uVar5 = 99;
  }
  else {
    uVar10 = FUN_0000c150(local_50,iStack_4c,1000000000,0);
    FUN_0000c150((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0x3c,0);
    uVar5 = extraout_r2_03;
  }
  if (iStack_4c == -1 && local_50 == -1) {
    uVar4 = 999999999;
  }
  else {
    FUN_0000c150(local_50,iStack_4c,1000000000,0);
    uVar4 = extraout_r2_04;
  }
  g_print("%*s%s: start: %u:%02u:%02u.%09u stop: %u:%02u:%02u.%09u\n",local_30,&DAT_0000ce20,uVar1,
          uVar2,uVar9,uVar8,uVar7,uVar3,uVar6,uVar5,uVar4);
  local_34 = local_34 + 2;
  local_38 = gst_toc_entry_get_tags(local_2c);
  if (local_38 != 0) {
    g_print("%*sTags:\n",local_30 << 1,&DAT_0000ce20,local_30 << 1,uVar2,uVar9,uVar8,uVar7,uVar3,
            uVar6,uVar5,uVar4);
    gst_tag_list_foreach(local_38,FUN_0000a6f8,local_34);
  }
  local_3c = gst_toc_entry_get_sub_entries(local_2c);
  g_list_foreach(local_3c,FUN_0000b284,local_34);
  return;
}
