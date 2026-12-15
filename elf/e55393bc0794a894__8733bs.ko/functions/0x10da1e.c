// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk，使用字符串 "[BTCoex], %s(): 0x6c0 = %x, 0x6c4 = %x "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010da1e
// 地址：0x10da1e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010da1e(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;

  if ((((param_2 != 0) || (*(char *)(param_1 + 0x114) == '\x11')) ||
      (uVar1 = (**(code **)(param_1 + 0x388))(param_1,0x6c0), uVar1 != param_3)) ||
     (uVar1 = (**(code **)(param_1 + 0x388))(param_1,0x6c4), uVar1 != param_4)) {
    (**(code **)(param_1 + 0x38c))(param_1,0x6c0,param_3);
    (**(code **)(param_1 + 0x38c))(param_1,0x6c4,param_4);
    (**(code **)(param_1 + 0x38c))(param_1,0x6c8,0xf0ffffff);
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): 0x6c0 = %x, 0x6c4 = %x\n","rtw_btc_set_table",
             param_3,param_4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
  }
  return;
}
