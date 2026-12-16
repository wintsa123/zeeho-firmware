// 功能：实现 survey_done_set_ch_bw：设置、写入或发送数据；调用 rtw_mi_get_ch_setting_union、set_channel_bwmode，根据条件分支处理，读写参数对象字段。
// 名称：survey_done_set_ch_bw
// 地址：0x390cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void survey_done_set_ch_bw(int param_1)

{
  int iVar1;
  undefined1 local_b;
  undefined1 local_a;
  char local_9;

  local_9 = '\0';
  iVar1 = rtw_mi_get_ch_setting_union(param_1,&local_9,&local_a,&local_b);
  if (iVar1 == 0) {
    if ((((*(char *)(*(int *)(param_1 + 0x14) + 0xfc) != '\0') &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + 0xf8), iVar1 != 0)) &&
        ((*(char *)(iVar1 + 0x44a0) != '\x02' || (*(char *)(iVar1 + 0x4709) != '\0')))) &&
       (*(int *)(iVar1 + 0x437c) == 2)) {
      local_9 = *(char *)(iVar1 + 0x4390);
      local_a = 0;
      local_b = 0;
    }
    if (local_9 == '\0') {
      local_9 = *(char *)(param_1 + 0x6c8);
      local_a = *(undefined1 *)(param_1 + 0x6c9);
      local_b = *(undefined1 *)(param_1 + 0x6ca);
    }
  }
  set_channel_bwmode(param_1,local_9,local_b,local_a);
  return;
}
