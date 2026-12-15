// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 snprintf、s、printk、FUN_0010e528、FUN_0010ed2c，使用字符串 "[BTCoex], %s() "，并访问全局量 LAB_00110008，根据条件分支处理。
// 名称：FUN_0010fecc
// 地址：0x10fecc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0010fecc(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_bt_idle");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf);
  }
  FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
  if ((*(char *)(param_1 + 0x2ea) != '\0') && (*(char *)(param_1 + 0xa5) == '\0')) {
    if (*(char *)(param_1 + 10) == '\x01') {
      if ((*(char *)(param_1 + 0x93) == '\x03' || *(char *)(param_1 + 0x93) == '\0') &&
         (uVar2 = 0, *(char *)(param_1 + 0x104) != '\0')) goto LAB_00110008;
    }
    else if (*(char *)(param_1 + 10) == '\x02') {
      uVar2 = 100;
LAB_00110008:
      FUN_0010ed2c(param_1,0,0xb);
      uVar1 = uVar2;
      goto LAB_0010fff0;
    }
  }
  FUN_0010ed2c(param_1,0,3);
  if (*(char *)(param_1 + 10) == '\x01') {
    if (*(char *)(param_1 + 0x104) == '\0') {
      uVar2 = 10;
      uVar1 = 3;
    }
    else if (*(char *)(param_1 + 0xf7) == '\0') {
      if (*(char *)(param_1 + 0xa5) == '\0') {
        if (*(char *)(param_1 + 0xf8) == '\0') {
          uVar2 = 0xb;
          uVar1 = 7;
        }
        else {
          if ((uint)(*(int *)(param_1 + 0x1ec) + *(int *)(param_1 + 0x1e8)) < 0xfb) {
            uVar1 = 7;
          }
          else {
            uVar1 = 0x11;
          }
          uVar2 = 0xb;
        }
      }
      else {
        uVar2 = 0xc;
        uVar1 = 7;
      }
    }
    else {
      uVar2 = 0x1a;
      uVar1 = 7;
    }
  }
  else if (*(char *)(param_1 + 0x104) == '\0') {
    uVar2 = 0x70;
    uVar1 = 0x68;
  }
  else {
    if ((*(byte *)(param_1 + 0x17c) & 2) == 0) {
      uVar2 = 0x70;
    }
    else if (*(char *)(param_1 + 0xa5) == '\0') {
      uVar2 = 0x72;
    }
    else {
      uVar2 = 0x70;
    }
    uVar1 = 0x67;
    if (*(char *)(param_1 + 0x1f) != '\0') {
      uVar1 = rtw_btc_ext_chip_new_tdma(param_1,0);
    }
  }
LAB_0010fff0:
  FUN_0010dbd0(param_1,0,uVar2);
  FUN_0010e204(param_1,0,uVar1);
  return;
}
