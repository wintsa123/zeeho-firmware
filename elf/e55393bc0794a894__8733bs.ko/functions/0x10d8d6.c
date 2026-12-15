// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk，使用字符串 "enabled"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0010d8d6
// 地址：0x10d8d6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010d8d6(int param_1)

{
  char *param4;
  char *param3;
  uint local_18;
  ushort local_14;
  char local_11;

  local_11 = '\0';
  if (*(char *)(*(int *)(param_1 + 0x2f4) + 0x14) == '\0') {
    if (1 < *(uint *)(param_1 + 0x264)) {
      local_11 = '\x01';
    }
  }
  else if (*(char *)(*(int *)(param_1 + 0x2f4) + 0x1c) == '\x01') {
    (**(code **)(param_1 + 0x39c))(param_1,&local_14);
    local_11 = (char)(((local_14 ^ 2) & 3) >> 1);
  }
  else {
    (**(code **)(param_1 + 0x3a0))(param_1,&local_18);
    local_11 = (char)(((local_18 ^ 2) & 3) >> 1);
  }
  (**(code **)(param_1 + 0x3c8))(param_1,0,&local_11);
  if (*(char *)(param_1 + 0xd5) != local_11) {
    param3 = "enabled";
    param4 = "disabled";
    if (local_11 == '\0') {
      param4 = "enabled";
    }
    if (*(char *)(param_1 + 0xd5) != '\0') {
      param3 = "disabled";
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], BT is from %s to %s!!\n",param3,param4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
    }
    *(char *)(param_1 + 0xd5) = local_11;
    *(undefined4 *)(param_1 + 0x1f0) = 0;
    *(undefined4 *)(param_1 + 500) = 0;
    *(undefined1 *)(param_1 + 0x17c) = 0;
    *(undefined4 *)(param_1 + 0x1f8) = 0;
    *(undefined4 *)(param_1 + 0x1fc) = 0;
    *(undefined4 *)(param_1 + 0x200) = 0;
    *(undefined2 *)(param_1 + 0x1c4) = 0xffff;
    *(undefined2 *)(param_1 + 0x1c6) = 0xffff;
    *(undefined1 *)(param_1 + 0x187) = 0;
    *(undefined4 *)(param_1 + 0x204) = 0;
    *(undefined1 *)(param_1 + 0x18b) = 0;
    *(undefined1 *)(param_1 + 0xa2) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    if (local_11 == '\0') {
      *(undefined1 *)(param_1 + 0xed) = 1;
      (**(code **)(param_1 + 0x3ec))(param_1,8,0xf);
    }
    else {
      *(undefined1 *)(param_1 + 0xed) = 0;
    }
  }
  return;
}
