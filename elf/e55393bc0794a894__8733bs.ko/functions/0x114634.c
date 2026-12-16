// 功能：实现 rtw_btc_ex_connect_notify：初始化、分配或创建对象并建立所需关联；调用 snprintf、s、printk、FUN_0010ed2c、FUN_00110130，使用字符串 "[BTCoex], %s(): 5G start "，根据条件分支处理，读写参数对象字段。
// 名称：rtw_btc_ex_connect_notify
// 地址：0x114634
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btc_ex_connect_notify(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(uint *)(param_1 + 0x30c) & 0xffff00) == 0) {
    if (*(char *)(*(int *)(param_1 + 0x2f4) + 0x1c) == '\x01') {
      (**(code **)(param_1 + 0x3a4))(param_1,3,1,*(code **)(param_1 + 0x3a4),param_4);
    }
    else {
      (**(code **)(param_1 + 0x3a8))(param_1,3,1);
    }
    if (param_2 == 3) {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): 5G start\n","rtw_btc_ex_connect_notify");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010ed2c(param_1,1,4);
      FUN_00110130(param_1,6);
    }
    else if (param_2 == 2) {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): 5G finish\n","rtw_btc_ex_connect_notify");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010ed2c(param_1,1,4);
      FUN_00110130(param_1,8);
    }
    else if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0xfd) = 1;
      *(undefined4 *)(param_1 + 0x27c) = 0;
      *(undefined1 *)(param_1 + 0x10c) = 1;
      (**(code **)(param_1 + 0x3ec))(param_1,3,2);
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): 2G start\n","rtw_btc_ex_connect_notify");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_0010ed2c(param_1,1,3);
      FUN_00110130(param_1,5);
      *(undefined1 *)(param_1 + 0xd0) = 1;
      (**(code **)(param_1 + 0x3ec))(param_1,1,5);
    }
    else {
      *(undefined1 *)(param_1 + 0xfd) = 0;
      *(undefined1 *)(param_1 + 0xd0) = 0;
      snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): 2G finish\n","rtw_btc_ex_connect_notify");
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
      }
      FUN_00110130(param_1,7);
    }
  }
  return;
}
