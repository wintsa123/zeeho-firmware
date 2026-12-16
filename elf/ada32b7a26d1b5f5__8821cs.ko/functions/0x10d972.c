// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk、FUN_0010b5b0、FUN_0010ca70，使用字符串 "[BTCoex], %s()! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010d972
// 地址：0x10d972
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010d972(int param_1,int param_2)

{
  int iVar1;

  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()!\n","halbtc8821c2ant_init_hw_config");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
  }
  (**(code **)(param_1 + 0x3c4))(param_1,0x20,0);
  *(undefined2 *)(param_1 + 0x52c) = 0xffff;
  *(undefined2 *)(param_1 + 0x52e) = 0xffff;
  *(undefined1 *)(param_1 + 0x4dc) = 0xf;
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = (**(code **)(param_1 + 0x370))(param_1,0xf1);
  *(char *)(param_1 + 0x4d7) = (char)(iVar1 >> 4);
  *(undefined1 *)(param_1 + 0x4dd) = 0x50;
  *(undefined1 *)(param_1 + 0x4df) = 0x50;
  *(undefined1 *)(param_1 + 0x4de) = 0x50;
  *(undefined1 *)(param_1 + 0x4e0) = 0x50;
  (**(code **)(param_1 + 0x378))(param_1,0x550,8,1);
  (**(code **)(param_1 + 0x374))(param_1,0x790,5);
  (**(code **)(param_1 + 0x374))(param_1,0x778,1);
  (**(code **)(param_1 + 0x378))(param_1,0x40,0x20,1);
  (**(code **)(param_1 + 0x378))(param_1,0x41,2,1);
  (**(code **)(param_1 + 0x378))(param_1,0x4c6,0x30,1);
  (**(code **)(param_1 + 0x378))(param_1,0x763,0x10,1);
  FUN_0010b5b0(param_1,1);
  (**(code **)(param_1 + 0x374))(param_1,0x76e,4);
  if (*(char *)(param_1 + 0x36d) == '\0') {
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 0x4d8) = 1;
      (**(code **)(param_1 + 0x3b0))(param_1,0,1,2,0);
      FUN_0010ca70(param_1,4,1,0);
      FUN_0010b7aa(param_1,3,1);
      *(undefined1 *)(param_1 + 0x309) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x4d8) = 0;
      FUN_0010ca70(param_1,4,1);
      FUN_0010b7aa(param_1,3,1);
      *(undefined1 *)(param_1 + 0x309) = 1;
    }
  }
  else {
    FUN_0010ca70(param_1,4,1,2);
    FUN_0010b7aa(param_1,0xffff,0);
    *(undefined1 *)(param_1 + 0x309) = 1;
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s: RF Off\n","halbtc8821c2ant_init_hw_config");
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  halbtc8821c2ant_table(param_1,1,0);
  FUN_0010c330(param_1,1,0);
  FUN_0010ba1c(param_1);
  return;
}
