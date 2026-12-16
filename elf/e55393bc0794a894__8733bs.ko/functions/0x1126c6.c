// 功能：实现 rtw_btc_ex_power_on_setting：处理相关业务逻辑；调用 snprintf、s、printk、FUN_0010d8d6、FUN_0010ed2c，使用字符串 "[BTCoex], %s() "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ex_power_on_setting
// 地址：0x1126c6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_power_on_setting
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_ex_power_on_setting");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
  }
  *(undefined1 *)(param_1 + 0x30d) = 1;
  *(undefined1 *)(param_1 + 0x371) = 0;
  (**(code **)(param_1 + 0x37c))(param_1,2,3);
  FUN_0010d8d6(param_1);
  (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,4);
  FUN_0010ed2c(param_1,1,6);
  FUN_0010dbd0(param_1,1,1);
  (**(code **)(param_1 + 0x378))(param_1,0xff1a,0);
  (**(code **)(*(int *)(param_1 + 0x2f4) + 0x68))(param_1,3);
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}
