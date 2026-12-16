// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 snprintf、s、printk、FUN_0010ed2c、FUN_0010e528，使用字符串 "[BTCoex], %s() "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0011001c
// 地址：0x11001c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void FUN_0011001c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  snprintf(gl_btc_trace_buf,100,"[BTCoex], %s()\n","rtw_btc_action_wl_linkscan");
  if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
    printk("%s%sRTW: %s",&_LC4,&_LC4,gl_btc_trace_buf,param_4);
  }
  FUN_0010ed2c(param_1,0,3);
  FUN_0010e528(param_1,0,**(undefined4 **)(*(int *)(param_1 + 0x2f4) + 0x5c));
  if (*(char *)(param_1 + 10) == '\x01') {
    if (*(char *)(param_1 + 0xe3) == '\0') {
      if (*(char *)(param_1 + 0xe1) == '\0') {
        if (*(char *)(param_1 + 0xe2) == '\0') {
          uVar2 = 0;
          uVar1 = 7;
          uVar3 = 9;
        }
        else {
          uVar2 = 0;
          uVar1 = 5;
          if (*(char *)(param_1 + 0x79) == '\0') {
            uVar3 = 0x23;
          }
          else {
            uVar3 = 0x24;
          }
        }
      }
      else {
        uVar2 = 0x100;
        uVar1 = 0xb;
        uVar3 = 9;
      }
    }
    else {
      uVar2 = 0;
      uVar1 = 8;
      uVar3 = 0x22;
    }
  }
  else {
    if (*(char *)(param_1 + 0xe3) == '\0') {
      if (*(char *)(param_1 + 0xe1) == '\0') {
        uVar2 = 0;
        uVar1 = 0x6b;
        uVar3 = 0x70;
      }
      else {
        uVar2 = 0x100;
        uVar1 = 0x7e;
        uVar3 = 0x7c;
      }
    }
    else {
      uVar2 = 0;
      uVar1 = 0x6c;
      uVar3 = 0x7c;
    }
    if ((*(char *)(param_1 + 0x104) != '\0') && (*(char *)(param_1 + 0x1f) != '\0')) {
      uVar1 = rtw_btc_ext_chip_new_tdma(param_1,2);
    }
  }
  FUN_0010dbd0(param_1,0,uVar3);
  FUN_0010e204(param_1,0,uVar1 | uVar2);
  return;
}
