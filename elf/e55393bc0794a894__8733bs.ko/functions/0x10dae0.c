// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、s、printk，使用字符串 "[BTCoex], %s(): H2C = [%02x %02x %02x %02x %0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010dae0
// 地址：0x10dae0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010dae0(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  byte local_e;
  byte local_d;
  uint local_c;

  iVar1 = *(int *)(param_1 + 0x2f4);
  local_e = 0xd;
  local_d = 1;
  if (*(char *)(param_1 + 10) == '\x01') {
    if (param_3 < *(byte *)(iVar1 + 0x34)) {
      local_c = *(uint *)(*(int *)(iVar1 + 0x38) + param_3 * 8 + 4);
    }
    else {
      local_c = 0x5a5a5a5a;
    }
  }
  else if (param_3 < *(byte *)(iVar1 + 0x3c)) {
    local_c = *(uint *)(*(int *)(iVar1 + 0x40) + param_3 * 8 + 4);
  }
  else {
    local_c = 0x5a5a5a5a;
  }
  (**(code **)(param_1 + 0x3bc))(param_1,0x69,6,&local_e);
  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s(): H2C = [%02x %02x %02x %02x %02x %02x]\n",
           "rtw_btc_wltoggle_tableA",(uint)local_e,(uint)local_d,local_c & 0xff,local_c >> 8 & 0xff,
           local_c >> 0x10 & 0xff,local_c >> 0x18);
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  return;
}
