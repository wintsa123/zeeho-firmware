// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "[BTCoex], %s: return for nochange "，并访问全局量 DAT_001c935e，根据条件分支处理。
// 名称：FUN_0010b7aa
// 地址：0x10b7aa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010b7aa(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  ushort uVar1;

  if (param_3 == 0) {
    param_2 = (uint)_LANCHOR1 & ~param_2;
  }
  else {
    param_2 = _LANCHOR1 | param_2;
  }
  uVar1 = (ushort)param_2;
  _LANCHOR1 = uVar1;
  *(ushort *)(param_1 + 0x55c) = uVar1;
  if (DAT_001c935e == param_2) {
    snprintf(gl_btc_trace_buf,100,"[BTCoex], %s: return for nochange\n","halbtc8821c2ant_write_scbd"
            );
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  else {
    DAT_001c935e = uVar1;
    (**(code **)(param_1 + 0x380))(param_1,0xaa,param_2,*(code **)(param_1 + 0x380),param_4);
  }
  return;
}
