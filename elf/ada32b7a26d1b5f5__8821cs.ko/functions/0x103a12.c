// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、FUN_00102d4c、calibrating、rtw_mdelay_os，使用字符串 "[BTCoex], (Before Ant Setup) 0xcb4 = 0x%x, 0x…"，并访问全局量 LAB_00103af0，按多分支选择处理路径。
// 名称：FUN_00103a12
// 地址：0x103a12
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_00103a12(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;

  if ((param_3 == 0) && (*(int *)(param_1 + 0x410) == param_4 + param_2 * 0x100)) {
    return;
  }
  *(int *)(param_1 + 0x410) = param_4 + param_2 * 0x100;
  if (*(char *)(param_1 + 0x36a) != '\0') {
    uVar1 = (**(code **)(param_1 + 900))(param_1,0xcb4);
    uVar2 = (**(code **)(param_1 + 900))(param_1,0xcbc);
    uVar3 = (**(code **)(param_1 + 0x370))(param_1,0x73);
    snprintf(gl_btc_trace_buf,100,
             "[BTCoex], (Before Ant Setup) 0xcb4 = 0x%x, 0xcbc = 0x%x, 0x73 = 0x%x\n",uVar1,uVar2,
             uVar3);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  switch(param_4) {
  case 0:
    FUN_00102d4c(param_1,0x38,0x80,0);
    FUN_00102d4c(param_1,0xa0,0xffff);
    FUN_00102d4c(param_1,0xa4,0xffff);
    iVar6 = 0;
    do {
      uVar1 = (**(code **)(param_1 + 0x370))(param_1,0x49c);
      iVar6 = iVar6 + 1;
      if ((uVar1 & 2) == 0) {
        snprintf(gl_btc_trace_buf,100,
                 "[BTCoex], ********** BT is NOT calibrating (wait cnt=%d)**********\n",iVar6);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        break;
      }
      snprintf(gl_btc_trace_buf,100,
               "[BTCoex], ########### BT is calibrating (wait cnt=%d) ###########\n",iVar6);
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      rtw_mdelay_os(10);
    } while (iVar6 != 0x15);
    FUN_0010241c(param_1,1);
    FUN_00102de8(param_1,1);
    FUN_00102e46(param_1,0);
    *(undefined1 *)(param_1 + 0x4fc) = 0;
    if (param_2 != 4) goto LAB_00103af0;
    goto LAB_00103c02;
  case 1:
    FUN_00102d4c(param_1,0x38,0x80,0);
    FUN_00102d4c(param_1,0xa0,0xffff);
    FUN_00102d4c(param_1,0xa4,0xffff);
    FUN_0010241c(param_1,1);
    FUN_00102de8(param_1,0);
    FUN_00102e46(param_1,1);
    *(undefined1 *)(param_1 + 0x4fc) = 0;
    if (param_2 != 4) goto LAB_00103af0;
LAB_00103c74:
    iVar4 = 1;
    iVar6 = 0;
    break;
  case 2:
    FUN_00102d4c(param_1,0x38,0x80,0);
    FUN_0010241c(param_1,0);
    *(undefined1 *)(param_1 + 0x4fc) = 0;
    iVar4 = 3;
    iVar6 = 4;
    break;
  case 3:
    iVar6 = 0;
    do {
      uVar1 = (**(code **)(param_1 + 0x370))(param_1,0x49c);
      iVar6 = iVar6 + 1;
      if ((uVar1 & 1) == 0) {
        if ((uVar1 & 2) == 0) {
          snprintf(gl_btc_trace_buf,100,"[BTCoex], ********** WL and BT is NOT IQK (wait cnt=%d)\n",
                   iVar6);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          break;
        }
        snprintf(gl_btc_trace_buf,100,"[BTCoex], ########### BT is IQK (wait cnt=%d)\n",iVar6);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        rtw_mdelay_os(10);
      }
      else {
        snprintf(gl_btc_trace_buf,100,"[BTCoex], ########### WL is IQK (wait cnt=%d)\n",iVar6);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        rtw_mdelay_os(10);
      }
    } while (iVar6 != 0x15);
    FUN_0010241c(param_1,1);
    FUN_00102de8(param_1,2);
    FUN_00102e46(param_1,2);
    *(undefined1 *)(param_1 + 0x4fc) = 1;
    if (param_2 != 4) goto LAB_00103af0;
    if (*(char *)(param_1 + 0x598) != '\0') goto LAB_00103c74;
    goto LAB_00103b02;
  case 4:
    FUN_0010241c(param_1,1);
    FUN_00102de8(param_1,2);
    FUN_00102e46(param_1,1);
    *(undefined1 *)(param_1 + 0x4fc) = 1;
    if (param_2 != 4) goto LAB_00103af0;
    goto LAB_00103e0e;
  case 5:
    FUN_00102d4c(param_1,0x38,0x80,0);
    FUN_0010241c(param_1,1);
    FUN_00102de8(param_1,1);
    FUN_00102e46(param_1,0);
    *(undefined1 *)(param_1 + 0x4fc) = 0;
    if (param_2 == 4) goto LAB_00103c02;
    goto LAB_00103af0;
  case 6:
    FUN_0010241c(param_1,1);
    FUN_00102de8(param_1,1);
    FUN_00102e46(param_1,1);
    if (param_2 == 4) {
      param_2 = 1;
    }
    *(undefined1 *)(param_1 + 0x4fc) = 0;
    goto LAB_00103af0;
  case 7:
    FUN_0010241c(param_1,0);
    if (param_2 == 4) {
      param_2 = 1;
    }
    *(undefined1 *)(param_1 + 0x4fc) = 0;
LAB_00103af0:
    if (param_2 == 1) {
LAB_00103c02:
      iVar4 = 0;
      iVar6 = 0;
    }
    else if (param_2 == 3) {
LAB_00103e0e:
      iVar4 = 2;
      iVar6 = 0;
    }
    else if (param_2 == 0) {
      iVar4 = 1;
      iVar6 = 0;
    }
    else {
LAB_00103b02:
      iVar4 = 3;
      iVar6 = 1;
    }
    break;
  case 8:
    FUN_0010241c(param_1,1);
    FUN_00102de8(param_1,2);
    FUN_00102e46(param_1,2);
    *(undefined1 *)(param_1 + 0x4fc) = 1;
    iVar4 = 3;
    iVar6 = 5;
    break;
  default:
    if (param_4 == 2) {
      iVar4 = 3;
      iVar6 = 4;
    }
    else {
      if (param_4 != 8) goto LAB_00103af0;
      iVar4 = 3;
      iVar6 = 5;
    }
  }
  if ((*(char *)(param_1 + 0x591) == '\0') ||
     ((param_3 == 0 && (iVar4 + iVar6 * 0x100 == *(int *)(param_1 + 0x438))))) goto LAB_00103fe8;
  *(int *)(param_1 + 0x438) = iVar4 + iVar6 * 0x100;
  if (*(char *)(param_1 + 0x597) == '\0') {
    bVar7 = *(char *)(param_1 + 0x593) == '\0';
  }
  else {
    bVar7 = false;
    if (*(char *)(param_1 + 0x593) != '\0') {
      bVar7 = true;
    }
  }
  if ((iVar4 == 1) && (*(char *)(param_1 + 0x598) == '\0')) {
    bVar7 = (bool)(bVar7 ^ 1);
  }
  if (*(char *)(param_1 + 0x13) == '\0') {
    switch(iVar6) {
    case 1:
      (**(code **)(param_1 + 0x378))(param_1,0x4e,0x80,0);
      (**(code **)(param_1 + 0x378))(param_1,0x4f,1);
      (**(code **)(param_1 + 0x378))(param_1,0xcb4,0xff,0x66);
      if (bVar7 == false) {
        iVar6 = 2;
      }
      (**(code **)(param_1 + 0x378))(param_1,0xcb7,0x30,iVar6);
      break;
    case 2:
      goto switchD_00103e58_caseD_2;
    case 3:
      (**(code **)(param_1 + 0x378))(param_1,0x4e,0x80,1);
      (**(code **)(param_1 + 0x378))(param_1,100,1,bVar7);
      break;
    case 4:
      (**(code **)(param_1 + 0x378))(param_1,0x4e,0x80,0);
      (**(code **)(param_1 + 0x378))(param_1,0x4f,1,0);
LAB_001040ac:
      (**(code **)(param_1 + 0x378))(param_1,0x67,0x20,0);
      (**(code **)(param_1 + 0x378))(param_1,0x67,0x10,0);
      goto LAB_00103fe8;
    case 5:
      (**(code **)(param_1 + 0x378))(param_1,0x4e,0x80,0);
      (**(code **)(param_1 + 0x378))(param_1,0x4f,1);
      break;
    default:
      (**(code **)(param_1 + 0x378))(param_1,0x4e,0x80,0);
      (**(code **)(param_1 + 0x378))(param_1,0x4f,1);
      (**(code **)(param_1 + 0x378))(param_1,0xcb4,0xff,0x77);
      if (bVar7 == false) {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
      (**(code **)(param_1 + 0x378))(param_1,0xcb7,0x30,uVar5);
      if (iVar6 == 4) goto LAB_001040ac;
    }
  }
  else {
switchD_00103e58_caseD_2:
    (**(code **)(param_1 + 0x378))(param_1,0x4e,0x80,0);
    (**(code **)(param_1 + 0x378))(param_1,0x4f,1);
    (**(code **)(param_1 + 0x378))(param_1,0xcb4,0xff,0x88);
  }
  (**(code **)(param_1 + 0x378))(param_1,0x67,0x20,1);
  (**(code **)(param_1 + 0x378))(param_1,0x67,0x10,1);
LAB_00103fe8:
  if (*(char *)(param_1 + 0x36a) != '\0') {
    uVar1 = (**(code **)(param_1 + 900))(param_1,0xcbc);
    uVar2 = (**(code **)(param_1 + 900))(param_1,0xcb4);
    uVar3 = (**(code **)(param_1 + 0x370))(param_1,0x73);
    snprintf(gl_btc_trace_buf,100,
             "[BTCoex], (After Ant Setup) 0xcb4 = 0x%x, 0xcbc = 0x%x, 0x73 = 0x%x\n",uVar1,uVar2,
             uVar3);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  return;
}
