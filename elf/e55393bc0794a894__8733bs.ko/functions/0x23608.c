// 功能：实现 rtw_set_ie_tpc_report：设置、写入或发送数据；调用 rtw_set_ie。
// 名称：rtw_set_ie_tpc_report
// 地址：0x23608
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_ie_tpc_report
               (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined1 local_a;
  undefined1 local_9;

  local_a = param_3;
  local_9 = param_4;
  rtw_set_ie(param_1,0x23,2,&local_a,param_2);
  return;
}
