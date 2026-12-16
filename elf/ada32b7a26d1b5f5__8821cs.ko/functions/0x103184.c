// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00102914、snprintf、TDMA、printk、FUN_00102868，使用字符串 "on"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00103184
// 地址：0x103184
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00103184(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  uint param3;
  int iVar3;
  char local_21 [5];

  iVar3 = param_1 + 0x43c;
  (**(code **)(param_1 + 0x3ec))(param_1,iVar3,1);
  (**(code **)(param_1 + 0x3c0))(param_1,6,local_21);
  if ((param_4 & 0x100) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 3;
  }
  FUN_00102914(param_1,uVar1);
  if ((((param_2 == 0) && (*(char *)(param_1 + 0x581) != '\x11')) &&
      (*(byte *)(param_1 + 0x41b) == param_3)) &&
     ((uint)*(byte *)(param_1 + 0x415) == (param_4 & 0xff))) {
    pcVar2 = "on";
    if (param_3 == 0) {
      pcVar2 = "off";
    }
    snprintf(gl_btc_trace_buf,100,"[BTCoex], Skip TDMA because no change TDMA(%s, %d)\n",pcVar2,
             param_4 & 0xff);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    (**(code **)(param_1 + 0x3ec))(param_1,iVar3,0);
  }
  else {
    if ((local_21[0] == '\0') ||
       ((*(char *)(param_1 + 1099) != '\0' && (*(char *)(param_1 + 0x49f) != '\0')))) {
      FUN_00102868(param_1,0x200,0);
    }
    else {
      FUN_00102868(param_1,0x200,1);
    }
    if (param_3 == 0) {
      param3 = param_4 & 0xff;
      snprintf(gl_btc_trace_buf,100,"[BTCoex], ********** TDMA(off, %d) **********\n",param3);
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      FUN_00102868(param_1,0x200,0);
      if (param3 == 1) {
        FUN_00102ea4(param_1,0,0,0,0x48,0);
      }
      else if (param3 == 8) {
        FUN_00102ea4(param_1,8,0,0,0,0);
      }
      else {
        FUN_00102ea4(param_1,0,0,0,0,0);
      }
      *(undefined1 *)(param_1 + 0x41b) = 0;
      *(char *)(param_1 + 0x415) = (char)param_4;
      pcVar2 = "off";
    }
    else {
      snprintf(gl_btc_trace_buf,100,"[BTCoex], ********** TDMA(on, %d) **********\n",param_4 & 0xff)
      ;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      (**(code **)(param_1 + 0x378))(param_1,0x550,8,1);
      switch(param_4 & 0xff) {
      case 3:
        FUN_00102ea4(param_1,0x51,0x30,3,0x10,0x50);
        break;
      case 4:
        FUN_00102ea4(param_1,0x51,0x21,3,0x10,0x50);
        break;
      case 5:
        FUN_00102ea4(param_1,0x61,0x3a,3,0x11,0x11);
        break;
      case 6:
        FUN_00102ea4(param_1,0x61,0x20,3,0x11,0x10);
        break;
      case 7:
        FUN_00102ea4(param_1,0x51,8,3,0x10,0x54);
        break;
      case 8:
        FUN_00102ea4(param_1,0x51,8,3,0x10,0x54);
        break;
      case 9:
        FUN_00102ea4(param_1,0x55,8,3,0x10,0x54);
        break;
      case 10:
        FUN_00102ea4(param_1,0x51,8,7,0x10,0x55);
        break;
      case 0xb:
        FUN_00102ea4(param_1,0x61,0x25,3,0x11,0x11);
        break;
      case 0xc:
        FUN_00102ea4(param_1,0x51,0x35,3,0x10,0x50);
        break;
      case 0xd:
        FUN_00102ea4(param_1,0x51,8,7,0x10,0x54);
        break;
      case 0xe:
        FUN_00102ea4(param_1,0x51,0x15,3,0x10,0x50);
        break;
      case 0xf:
        FUN_00102ea4(param_1,0x51,0x20,3,0x10,0x50);
        break;
      case 0x10:
        FUN_00102ea4(param_1,0x51,8,3,0x10,0x50);
        break;
      case 0x11:
        FUN_00102ea4(param_1,0x61,8,3,0x11,0x14);
        break;
      case 0x12:
        FUN_00102ea4(param_1,0x51,0x30,3,0x10,0x50);
        break;
      case 0x13:
        FUN_00102ea4(param_1,0x61,8,3,0x11,0x11);
        break;
      case 0x14:
        FUN_00102ea4(param_1,0x51,0x10,3,0x10,0x50);
        break;
      case 0x15:
        FUN_00102ea4(param_1,0x61,0x30,3,0x11,0x10);
        break;
      case 0x16:
        FUN_00102ea4(param_1,0x61,0x25,3,0x11,0x10);
        break;
      case 0x17:
        FUN_00102ea4(param_1,0x61,0x10,3,0x11,0x10);
        break;
      case 0x18:
        FUN_00102ea4(param_1,0x51,8,3,0x10,0x54);
        break;
      case 0x19:
        FUN_00102ea4(param_1,0x51,0x3a,3,0x10,0x50);
        break;
      case 0x1a:
        FUN_00102ea4(param_1,0x51,8,3,0x10,0x55);
        break;
      case 0x1b:
        FUN_00102ea4(param_1,0x61,8,3,0x11,0x15);
        break;
      case 0x1c:
        FUN_00102ea4(param_1,0x51,8,0xb,0x10,0x54);
        break;
      default:
        FUN_00102ea4(param_1,0x61,0x35,3,0x11,0x11);
        break;
      case 0x20:
        FUN_00102ea4(param_1,0x61,0x35,3,0x11,0x11);
        break;
      case 0x21:
        FUN_00102ea4(param_1,0x61,0x35,3,0x11,0x10);
        break;
      case 0x22:
        FUN_00102ea4(param_1,0x61,0x3f,3,0x11,0x10);
        break;
      case 0x24:
        FUN_00102ea4(param_1,0x61,0x45,3,0x11,0x10);
        break;
      case 0x25:
        FUN_00102ea4(param_1,0x61,0x3a,3,0x11,0x11);
        break;
      case 0x26:
        FUN_00102ea4(param_1,0x65,0x10,3,0x11,0x11);
        break;
      case 0x27:
        FUN_00102ea4(param_1,0x55,8,3,0x10,0x54);
        break;
      case 0x32:
        FUN_00102ea4(param_1,0x51,0x4a,3,0x10,0x50);
        break;
      case 0x33:
        FUN_00102ea4(param_1,0x51,8,3,0x30,0x54);
      }
      *(undefined1 *)(param_1 + 0x41b) = 1;
      *(char *)(param_1 + 0x415) = (char)param_4;
      pcVar2 = "on";
    }
    snprintf(gl_btc_trace_buf,100,"change TDMA(%s, %d)\n",pcVar2,param_4 & 0xff);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
    (**(code **)(param_1 + 0x3ec))(param_1,iVar3,0);
  }
  return;
}
