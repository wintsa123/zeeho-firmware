// 功能：内部函数：作为内部辅助例程执行数据处理；调用 direct_messages_bug、dfb_window_post_event，使用字符串 "transform_point_in_window"，并访问全局量 LAB_00012d72，根据条件分支处理。
// 名称：FUN_00012d18
// 地址：0x12d18
// 组件：libdirectfbwm_default.so
// 反编译器：Ghidra 12.2

void FUN_00012d18(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  int local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_28;
  undefined4 local_24;

  if (param_3 == 3) {
    local_64 = 0x10000;
  }
  else {
    local_64 = 0x20000;
  }
  local_58 = *(int *)(*(int *)(param_1 + 0x17c) + 0x38) - *(int *)(param_1 + 0xb8);
  local_54 = *(int *)(*(int *)(param_1 + 0x17c) + 0x3c) - *(int *)(param_1 + 0xbc);
  iVar2 = *(int *)(param_1 + 0x148);
  if (*(int *)(param_2 + 0x1f8) << 0x1e < 0) {
    param_4 = param_4 + 2;
  }
  local_28 = param_4;
  if (iVar2 == 0xb4) {
    local_54 = (*(int *)(param_1 + 0xc4) - local_54) + -1;
    iVar1 = (*(int *)(param_1 + 0xc0) - local_58) + -1;
    goto LAB_00012d72;
  }
  iVar1 = local_58;
  if (iVar2 < 0xb5) {
    if (iVar2 == 0) goto LAB_00012d72;
    if (iVar2 == 0x5a) {
      iVar1 = (*(int *)(param_1 + 0xc0) - local_54) + -1;
      local_54 = local_58;
      goto LAB_00012d72;
    }
  }
  else if (iVar2 == 0x10e) {
    iVar1 = local_54;
    local_54 = (*(int *)(param_1 + 0xc4) - local_58) + -1;
    goto LAB_00012d72;
  }
  if (-1 < *direct_config << 0x1c) {
    direct_messages_bug("transform_point_in_window","default.c",0xcb,"invalid rotation %d",iVar2);
    iVar1 = local_58;
  }
LAB_00012d72:
  local_58 = iVar1;
  local_30 = *(undefined4 *)(param_2 + 0x1ec);
  local_24 = *(undefined4 *)(param_2 + 0x1e8);
  local_50 = *(undefined4 *)(*(int *)(param_2 + 4) + 0x38);
  uStack_4c = *(undefined4 *)(*(int *)(param_2 + 4) + 0x3c);
  uStack_2c = *(undefined4 *)(param_2 + 0x1f0);
  dfb_window_post_event(param_1,auStack_68);
  return;
}
