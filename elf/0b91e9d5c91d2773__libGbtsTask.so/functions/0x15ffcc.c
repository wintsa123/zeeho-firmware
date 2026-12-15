// 功能：实现 ObexUtilCliDisconnect：清理、释放相关资源或注销对象；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_0015d08c、CsrSchedTimerCancel，使用字符串 "%s exceptiont"，并访问全局量 DAT_002fd634，按多分支选择处理路径。
// 名称：ObexUtilCliDisconnect
// 地址：0x15ffcc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilCliDisconnect(undefined2 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 local_1d;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (((param_1 == (undefined2 *)0x0) || (*(int *)(param_1 + 0x60) == 0)) ||
     ((*(int *)(param_1 + 4) == 0 && (*(int *)(*(int *)(param_1 + 0x60) + 0xc) == 0)))) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 == 0) || (iVar1 = get_log_level(), iVar1 < 2)) {
      uVar4 = 1;
    }
    else {
      uVar4 = 1;
      __android_log_print(4,&DAT_002fd634,"%s exceptiont",0x312604);
    }
    goto LAB_00160080;
  }
  FUN_0015d08c(param_1,1);
  if (*(int *)(param_1 + 0x16) != 0) {
    CsrSchedTimerCancel(*(int *)(param_1 + 0x16),0);
    *(undefined4 *)(param_1 + 0x16) = 0;
  }
  if (param_2 == 2 && *(int *)(param_1 + 4) == 0) {
    param_2 = 0;
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,
                        "ObexDisconnect state=0x%02x,disconnectType=%d,localPsm=0x%x",
                        *(undefined1 *)(param_1 + 7),param_2,param_1[100]);
  }
  switch(*(undefined1 *)(param_1 + 7)) {
  case 1:
    *(undefined1 *)((int)param_1 + 0xf) = 1;
    *(undefined1 *)(param_1 + 7) = 4;
    iVar1 = CsrBtUtilRfcConCancel(param_1,*(undefined4 *)(*(int *)(param_1 + 0x60) + 0x3c));
    if (iVar1 != 0) {
      FUN_0015de7c(param_1);
    }
    break;
  case 2:
    *(undefined1 *)((int)param_1 + 0xf) = 2;
    *(undefined1 *)(param_1 + 7) = 4;
    break;
  case 3:
    *(undefined1 *)((int)param_1 + 0xf) = 3;
    *(undefined1 *)(param_1 + 7) = 4;
    CsrBtCml2caCancelConnectReq_struct
              (*param_1,*(undefined4 *)(param_1 + 10),*(undefined4 *)(param_1 + 0xc),param_1[100]);
    CsrBtCmPutMessageDownstream();
    break;
  default:
switchD_0016001c_caseD_4:
    FUN_0015b340(param_1,8,0x19);
    break;
  case 5:
    if (param_2 == 2) {
      FUN_0015ae00(param_1,0x12,0x24,0,0,2);
    }
    else {
      FUN_0015b340(param_1,8,0x1a);
    }
    break;
  case 6:
    FUN_0015b340(param_1,2,0x1a);
    break;
  case 7:
  case 0xd:
    if (param_2 != 1) {
      if (*(int *)(param_1 + 0x50) == 0) {
        local_1d = 0;
      }
      else {
        local_1d = 0xe;
      }
      FUN_0015a2bc(param_1,2,1,&local_1d);
      iVar1 = FUN_0015c830(param_1,0);
      if (iVar1 == 0x20) {
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_002fd634,"obexUtilValidateObexPacket");
        }
        uVar4 = *(undefined1 *)(param_1 + 7);
        if (param_2 == 2) {
          uVar3 = 0x1b;
        }
        else {
          uVar3 = 0x18;
        }
        *(undefined1 *)(param_1 + 7) = uVar3;
        *(undefined1 *)((int)param_1 + 0xf) = uVar4;
        iVar1 = ap_is_log_enable();
        if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
          __android_log_print(4,&DAT_002fd634,"%s disconnectType=%d,ret=%d",0x312604,param_2,1);
        }
        FUN_0015c32c(param_1);
        if (*(int *)(param_1 + 0x16) != 0) {
          CsrSchedTimerCancel(*(int *)(param_1 + 0x16),0);
          *(undefined4 *)(param_1 + 0x16) = 0;
        }
        uVar2 = CsrSchedTimerSet(5000000,&DAT_0015b3e9,0,param_1);
        *(undefined4 *)(param_1 + 0x16) = uVar2;
        *(undefined1 *)((int)param_1 + 0xbf) = 2;
        if (*(char *)(param_1 + 6) == '\0') {
          FUN_0015ed1c(param_1,0);
          uVar4 = 0;
        }
        else {
          uVar4 = 0;
          *(undefined1 *)((int)param_1 + 0xd) = 0;
        }
        goto LAB_00160080;
      }
      goto switchD_0016001c_caseD_4;
    }
    FUN_0015b340(param_1,8,0x19);
    FUN_0015ae00(param_1,0x12,0x24,0,0,2);
    break;
  case 0x19:
    break;
  case 0x1a:
  case 0x1b:
    if (param_2 == 0) {
      *(undefined1 *)(param_1 + 7) = 0x1a;
    }
    else if (param_2 != 2) goto switchD_0016001c_caseD_4;
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s disconnectType=%d,ret=%d",0x312604,param_2,0);
  }
  uVar4 = 0;
LAB_00160080:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
