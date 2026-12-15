// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、printk、FUN_0010bde0、calibrating、rtw_mdelay_os，使用字符串 "[BTCoex], (Before Ant Setup) 0xcb4 = 0x%x, 0x…"，并访问全局量 LAB_0010cb5c，按多分支选择处理路径。
// 名称：FUN_0010ca70
// 地址：0x10ca70
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void FUN_0010ca70(int param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  if ((param_3 == 0) && (*(int *)(param_1 + 0x410) == param_4 + param_2 * 0x100)) {
    return;
  }
  *(uint *)(param_1 + 0x410) = param_4 + param_2 * 0x100;
  if (*(char *)(param_1 + 0x36a) != '\0') {
    uVar2 = (**(code **)(param_1 + 900))(param_1,0xcb4);
    uVar3 = (**(code **)(param_1 + 900))(param_1,0xcbc);
    uVar4 = (**(code **)(param_1 + 0x370))(param_1,0x73);
    snprintf(gl_btc_trace_buf,100,
             "[BTCoex], (Before Ant Setup) 0xcb4 = 0x%x, 0xcbc = 0x%x, 0x73 = 0x%x\n",uVar2,uVar3,
             uVar4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  switch(param_4) {
  case 0:
    FUN_0010bde0(param_1,0x38,0x80,0);
    FUN_0010bde0(param_1,0xa0,0xffff);
    FUN_0010bde0(param_1,0xa4,0xffff);
    iVar7 = 0;
    do {
      uVar2 = (**(code **)(param_1 + 0x370))(param_1,0x49c);
      iVar7 = iVar7 + 1;
      if ((uVar2 & 2) == 0) {
        snprintf(gl_btc_trace_buf,100,"[BTCoex], ********** BT is NOT calibrating (wait cnt=%d)\n",
                 iVar7);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        break;
      }
      snprintf(gl_btc_trace_buf,100,"[BTCoex], ########### BT is calibrating (wait cnt=%d)\n",iVar7)
      ;
      if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
        printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
      }
      rtw_mdelay_os(10);
    } while (iVar7 != 0x15);
    FUN_0010b712(param_1,1);
    FUN_0010be7c(param_1,1);
    FUN_0010beda(param_1,1);
    *(undefined1 *)(param_1 + 0x504) = 0;
    if (param_2 == 4) {
      param_2 = (uint)(*(char *)(param_1 + 0xc) != '\x01');
    }
    break;
  case 1:
    FUN_0010bde0(param_1,0x38,0x80,0);
    FUN_0010bde0(param_1,0xa0,0xffff);
    FUN_0010bde0(param_1,0xa4,0xffff);
    FUN_0010b712(param_1,1);
    FUN_0010be7c(param_1,0);
    FUN_0010beda(param_1,1);
    *(undefined1 *)(param_1 + 0x504) = 0;
    if (param_2 == 4) {
      param_2 = (uint)(*(char *)(param_1 + 0xc) != '\x01');
    }
    break;
  case 2:
    FUN_0010bde0(param_1,0x38,0x80,0);
    FUN_0010b712(param_1,0);
    *(undefined1 *)(param_1 + 0x504) = 0;
    iVar5 = 3;
    iVar7 = 4;
    goto LAB_0010cb5c;
  case 3:
    iVar7 = 0;
    do {
      uVar2 = (**(code **)(param_1 + 0x370))(param_1,0x49c);
      iVar7 = iVar7 + 1;
      if ((uVar2 & 1) == 0) {
        if ((uVar2 & 2) == 0) {
          snprintf(gl_btc_trace_buf,100,"[BTCoex], ********** WL and BT is NOT IQK (wait cnt=%d)\n",
                   iVar7);
          if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
          }
          break;
        }
        snprintf(gl_btc_trace_buf,100,"[BTCoex], ########### BT is IQK (wait cnt=%d)\n",iVar7);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        rtw_mdelay_os(10);
      }
      else {
        snprintf(gl_btc_trace_buf,100,"[BTCoex], ########### WL is IQK (wait cnt=%d)\n",iVar7);
        if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
        }
        rtw_mdelay_os(10);
      }
    } while (iVar7 != 0x15);
    FUN_0010b712(param_1,1);
    FUN_0010be7c(param_1,2);
    FUN_0010beda(param_1,2);
    *(undefined1 *)(param_1 + 0x504) = 1;
    if (param_2 == 4) {
      param_2 = (uint)(*(char *)(param_1 + 0xc) != '\x01');
    }
    break;
  case 4:
    FUN_0010b712(param_1,1);
    FUN_0010be7c(param_1,2);
    FUN_0010beda(param_1,1);
    *(undefined1 *)(param_1 + 0x504) = 1;
    if (param_2 == 4) {
      param_2 = (uint)(*(char *)(param_1 + 0xc) != '\x01');
    }
    break;
  case 5:
    FUN_0010bde0(param_1,0x38,0x80,0);
    FUN_0010b712(param_1,1);
    FUN_0010be7c(param_1,1);
    FUN_0010beda(param_1,0);
    *(undefined1 *)(param_1 + 0x504) = 0;
    if (param_2 == 4) {
      param_2 = (uint)(*(char *)(param_1 + 0xc) != '\x01');
    }
    break;
  case 6:
    FUN_0010b712(param_1,1);
    FUN_0010be7c(param_1,1);
    FUN_0010beda(param_1,1);
    if (param_2 == 4) {
      param_2 = (uint)(*(char *)(param_1 + 0xc) != '\x01');
    }
    *(undefined1 *)(param_1 + 0x504) = 0;
    break;
  case 7:
    FUN_0010b712(param_1,0);
    if (param_2 == 4) {
      param_2 = (uint)(*(char *)(param_1 + 0xc) != '\x01');
    }
    *(undefined1 *)(param_1 + 0x504) = 0;
    break;
  default:
    if (param_4 != 2) break;
    iVar5 = 3;
    iVar7 = 4;
    goto LAB_0010cb5c;
  }
  if (param_2 == 1) {
    iVar5 = 0;
    iVar7 = 0;
  }
  else if (param_2 == 2) {
    iVar5 = 3;
    iVar7 = 2;
  }
  else {
    iVar5 = 1;
    iVar7 = 0;
  }
LAB_0010cb5c:
  if ((*(char *)(param_1 + 0x591) == '\0') ||
     ((param_3 == 0 && (iVar5 + iVar7 * 0x100 == *(int *)(param_1 + 0x43c))))) goto LAB_0010d04a;
  *(int *)(param_1 + 0x43c) = iVar5 + iVar7 * 0x100;
  if (*(char *)(param_1 + 0x597) == '\0') {
    bVar1 = *(char *)(param_1 + 0x593) == '\0';
  }
  else {
    bVar1 = false;
    if (*(char *)(param_1 + 0x593) != '\0') {
      bVar1 = true;
    }
  }
  if ((iVar5 == 1) && (*(char *)(param_1 + 0x598) == '\0')) {
    bVar1 = (bool)(bVar1 ^ 1);
  }
  if (*(char *)(param_1 + 0x13) == '\0' || iVar7 != 0) {
    switch(iVar7) {
    case 2:
      goto switchD_0010cbb4_caseD_2;
    case 4:
      (**(code **)(param_1 + 0x378))(param_1,0x4e,0x80,0);
      (**(code **)(param_1 + 0x378))(param_1,0x4f,1,0);
LAB_0010d10e:
      (**(code **)(param_1 + 0x378))(param_1,0x67,0x20,0);
      (**(code **)(param_1 + 0x378))(param_1,0x67,0x10,0);
      goto LAB_0010d04a;
    default:
      (**(code **)(param_1 + 0x378))(param_1,0x4e,0x80,0);
      (**(code **)(param_1 + 0x378))(param_1,0x4f,1);
      (**(code **)(param_1 + 0x378))(param_1,0xcb4,0xff,0x77);
      if (bVar1) {
        uVar6 = 2;
      }
      else {
        uVar6 = 1;
      }
      (**(code **)(param_1 + 0x378))(param_1,0xcb7,0x30,uVar6);
      if (iVar7 == 4) goto LAB_0010d10e;
    }
  }
  else {
switchD_0010cbb4_caseD_2:
    (**(code **)(param_1 + 0x378))(param_1,0x4e,0x80,0);
    (**(code **)(param_1 + 0x378))(param_1,0x4f,1);
    (**(code **)(param_1 + 0x378))(param_1,0xcb4,0xff,0x88);
  }
  (**(code **)(param_1 + 0x378))(param_1,0x67,0x20,1);
  (**(code **)(param_1 + 0x378))(param_1,0x67,0x10,1);
LAB_0010d04a:
  if (*(char *)(param_1 + 0x36a) != '\0') {
    uVar2 = (**(code **)(param_1 + 900))(param_1,0xcbc);
    uVar3 = (**(code **)(param_1 + 900))(param_1,0xcb4);
    uVar4 = (**(code **)(param_1 + 0x370))(param_1,0x73);
    snprintf(gl_btc_trace_buf,100,
             "[BTCoex], (After Ant Setup) 0xcb4 = 0x%x, 0xcbc = 0x%x, 0x73 = 0x%x\n",uVar2,uVar3,
             uVar4);
    if (((GLBtcDbgType & 0x10) != 0) && (3 < rtw_drv_log_level)) {
      printk("%s%sRTW: %s",&_LC1,&_LC1,gl_btc_trace_buf);
    }
  }
  return;
}
