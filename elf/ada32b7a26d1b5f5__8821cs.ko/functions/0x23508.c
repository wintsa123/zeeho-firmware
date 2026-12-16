// 功能：实现 rtw_set_ie_mesh_ch_switch_parm：设置、写入或发送数据；调用 rtw_set_ie。
// 名称：rtw_set_ie_mesh_ch_switch_parm
// 地址：0x23508
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_set_ie_mesh_ch_switch_parm
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4,
               undefined2 param_5,undefined2 param_6)

{
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;

  local_13 = (undefined1)((ushort)param_5 >> 8);
  local_14 = (undefined1)param_5;
  local_11 = (undefined1)((ushort)param_6 >> 8);
  local_12 = (undefined1)param_6;
  local_16 = param_3;
  local_15 = param_4;
  rtw_set_ie(param_1,0x118,6,&local_16,param_2);
  return;
}
