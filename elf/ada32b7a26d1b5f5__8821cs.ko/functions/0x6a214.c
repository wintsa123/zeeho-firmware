// 功能：实现 rtw_regsty_load_chplan：查询、读取或获取所需数据；调用 rtw_chplan_ioctl_input_mapping，读写参数对象字段。
// 名称：rtw_regsty_load_chplan
// 地址：0x6a214
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_regsty_load_chplan(int param_1)

{
  undefined2 local_c;
  undefined2 local_a;

  local_c = 0xff;
  local_a = (undefined2)rtw_channel_plan;
  rtw_chplan_ioctl_input_mapping(&local_a,&local_c);
  *(char *)(param_1 + 0x434) = (char)local_a;
  return;
}
