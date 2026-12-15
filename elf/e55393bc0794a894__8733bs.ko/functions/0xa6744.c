// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 _rtw_memcpy、mod_timer、rtw_hal_fill_h2c_cmd、del_timer、_rtw_down_sema，使用字符串 "%s%sRTW: %s: Didn\'t get H2C Rsp Event! "，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000a6744
// 地址：0xa6744
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 FUN_000a6744(int param_1,undefined1 param_2,byte param_3,int param_4,byte param_5)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  byte bVar6;
  byte local_1d;
  undefined1 local_1c;
  undefined2 local_1b;
  undefined1 local_19;

  uVar4 = (uint)param_5;
  local_1b = 0;
  local_19 = 0;
  if (param_4 == 0 && uVar4 != 0) {
    uVar4 = 0;
  }
  else if (5 < uVar4 + 2) {
    return 4;
  }
  bVar6 = GLBtcBtMpOperSeq & 0xf;
  cVar1 = GLBtcBtMpOperSeq + 1;
  local_1d = param_3 & 0xf | GLBtcBtMpOperSeq << 4;
  GLBtcBtMpOperSeq = cVar1;
  local_1c = param_2;
  if (param_4 != 0 && uVar4 != 0) {
    _rtw_memcpy(&local_1b);
  }
  GLBtcBtMpRptWait = 1;
  GLBtcBtMpRptWiFiOK = '\0';
  GLBtcBtMpRptBTOK = '\0';
  GLBtcBtMpRptStatus = 0;
  uVar5 = *(undefined4 *)(param_1 + 4);
  mod_timer(GLBtcBtMpOperTimer,jiffies + 5);
  iVar3 = rtw_hal_fill_h2c_cmd(uVar5,0x67,uVar4 + 2 & 0xff,&local_1d);
  if (iVar3 == 0) {
    del_timer(GLBtcBtMpOperTimer);
    uVar2 = 3;
  }
  else {
    _rtw_down_sema(GLBtcBtMpRptSema);
    if (GLBtcBtMpRptWiFiOK == '\0') {
      if (rtw_drv_log_level < 5) {
        uVar2 = 5;
      }
      else {
        printk("%s%sRTW: %s: Didn\'t get H2C Rsp Event!\n",&_LC0,&_LC0,"_btmpoper_cmd");
        uVar2 = 5;
      }
    }
    else if (GLBtcBtMpRptBTOK == '\0') {
      if (rtw_drv_log_level < 5) {
        uVar2 = 6;
      }
      else {
        printk("%s%sRTW: %s: Didn\'t get BT response!\n",&_LC0,&_LC0,"_btmpoper_cmd");
        uVar2 = 6;
      }
    }
    else if (GLBtcBtMpRptSeq == bVar6) {
      switch(GLBtcBtMpRptStatus) {
      case 0:
        if (rtw_drv_log_level < 5) {
          uVar2 = 1;
        }
        else {
          printk("%s%sRTW: %s: C2H status = BT_STATUS_BT_OP_SUCCESS\n",&_LC0,&_LC0,"_btmpoper_cmd");
          uVar2 = 1;
        }
        break;
      case 1:
        if (rtw_drv_log_level < 5) {
          uVar2 = 10;
        }
        else {
          printk("%s%sRTW: %s: C2H status = BT_STATUS_OPCODE_L_VERSION_MISMATCH\n",&_LC0,&_LC0,
                 "_btmpoper_cmd");
          uVar2 = 10;
        }
        break;
      case 2:
        if (rtw_drv_log_level < 5) {
          uVar2 = 0xc;
        }
        else {
          printk("%s%sRTW: %s: C2H status = MP_BT_STATUS_UNKNOWN_OPCODE_L\n",&_LC0,&_LC0,
                 "_btmpoper_cmd");
          uVar2 = 0xc;
        }
        break;
      case 3:
        if (rtw_drv_log_level < 5) {
          uVar2 = 0xe;
        }
        else {
          printk("%s%sRTW: %s: C2H status = MP_BT_STATUS_PARAMETER_FORMAT_ERROR_L\n",&_LC0,&_LC0,
                 "_btmpoper_cmd");
          uVar2 = 0xe;
        }
        break;
      default:
        if (rtw_drv_log_level < 5) {
          uVar2 = 0x11;
        }
        else {
          printk("%s%sRTW: %s: C2H status = MP_BT_STATUS_UNKNOWN_STATUS_L\n",&_LC0,&_LC0,
                 "_btmpoper_cmd");
          uVar2 = 0x11;
        }
      }
    }
    else if (rtw_drv_log_level < 2) {
      uVar2 = 8;
    }
    else {
      printk("%s%sRTW: ERROR %s: Sequence number not match!(%d!=%d)!\n",&_LC0,&_LC0,"_btmpoper_cmd",
             bVar6,GLBtcBtMpRptSeq);
      uVar2 = 8;
    }
  }
  return uVar2;
}
