// 功能：实现 rtw_btc_action_rf4ce_new_tdma：初始化、分配或创建对象并建立所需关联；调用 snprintf、s、printk、FUN_0010d746，使用字符串 "[BTCoex], %s() "，按多分支选择处理路径，读写参数对象字段。
// 名称：rtw_btc_action_rf4ce_new_tdma
// 地址：0x10fdd8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_btc_action_rf4ce_new_tdma(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_rf4ce_new_tdma");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
  }
  switch(param_2) {
  case 0:
    if (*(char *)(param_1 + 0x195) == '\x01') {
      uVar1 = 0x79;
    }
    else {
      uVar1 = 0x75;
    }
    break;
  case 1:
    if (*(char *)(param_1 + 0x195) == '\x01') {
      uVar1 = 0x79;
    }
    else {
      uVar1 = 0x75;
    }
    break;
  case 2:
    if (*(char *)(param_1 + 0x195) == '\x01') {
      uVar1 = 0x7d;
    }
    else if (*(char *)(param_1 + 0xef) == '\0') {
      FUN_0010d746(param_1,0x32);
      uVar1 = 0x7c;
    }
    else {
      FUN_0010d746(param_1,0x3c);
      uVar1 = 0x7c;
    }
    break;
  case 3:
    if (*(char *)(param_1 + 0x195) == '\x01') {
      uVar1 = 0x79;
    }
    else if (*(char *)(param_1 + 0xef) == '\0') {
      FUN_0010d746(param_1,0x32);
      uVar1 = 0x73;
    }
    else {
      FUN_0010d746(param_1,0x3c);
      uVar1 = 0x73;
    }
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}
