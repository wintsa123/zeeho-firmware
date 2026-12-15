// 功能：实现 CsrBtAppTransportInit：初始化、分配或创建对象并建立所需关联；调用 ap_get_module、CsrUartDrvInitialise、ap_is_log_enable、get_log_level、__android_log_print，使用字符串 "H4: Using COM port: %s and baud rate: %d "，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtAppTransportInit
// 地址：0x140228
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAppTransportInit(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_1d;
  int local_1c;

  local_1c = __stack_chk_guard;
  if (transportType == 3) {
    iVar1 = ap_get_module();
    if (iVar1 == 0x800f) {
      iVar1 = CsrUartDrvInitialise(casira_ComPort,0xe1000,0xe1000,0,1,1,0,0);
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"H4: Using COM port: %s and baud rate: %d\n",
                            casira_ComPort,0xe1000);
      }
    }
    else {
      iVar1 = ap_get_module();
      if ((iVar1 == 0x8701) || (iVar1 = ap_get_module(), iVar1 == 0x8703)) {
        iVar1 = CsrUartDrvInitialise(casira_ComPort,1500000,1500000,0,1,1,1,0);
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
          __android_log_print(6,&DAT_002fd634,
                              "::AIC8800_UART H4: Using COM port: %s and baud rate: %d\n",
                              casira_ComPort,1500000);
        }
      }
      else {
        iVar1 = ap_get_module();
        if (iVar1 == 0x8601) {
          uVar2 = ap_get_init_baudrate();
          uVar4 = ap_get_init_baudrate();
          iVar1 = CsrUartDrvInitialise(casira_ComPort,uVar2,uVar4,0,1,1,1,0);
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
            uVar2 = ap_get_init_baudrate();
            __android_log_print(6,&DAT_002fd634,
                                "::NXP9098 H4: Using COM port: %s and baud rate: %d\n",
                                casira_ComPort,uVar2);
          }
        }
        else {
          uVar2 = CsrStrToInt(baudRate);
          iVar1 = CsrUartDrvInitialise(casira_ComPort,uVar2,romBaud,0,1,1,1,0);
          iVar3 = ap_is_log_enable();
          if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
            __android_log_print(6,&DAT_002fd634,"H4: Using COM port: %s and baud rate: %s\n",
                                casira_ComPort,baudRate);
          }
        }
      }
    }
    if (iVar1 != 0) {
      CsrTmBlueCoreRegisterUartHandleH4(iVar1);
LAB_001402b0:
      if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(iVar1);
      }
      return;
    }
  }
  else {
    if ((transportType != 6) && (transportType != 1)) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634," *** Unhandled transport type ***\n");
      }
      goto LAB_00140256;
    }
    local_1d = 0xc0;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      uVar2 = ap_get_baudrate();
      __android_log_print(6,&DAT_002fd634,"BCSP: Using COM port: %s and baud rate: %d,romBaud:%d\n",
                          casira_ComPort,uVar2,romBaud);
    }
    iVar1 = ap_get_module();
    if (iVar1 - 0x8201U < 8) {
      iVar1 = CsrUartDrvInitialise(casira_ComPort,romBaud,romBaud,0,0,1,0,&local_1d);
    }
    else {
      uVar2 = ap_get_baudrate();
      iVar1 = CsrUartDrvInitialise(casira_ComPort,uVar2,romBaud,0,1,1,0,&local_1d);
    }
    if (iVar1 != 0) {
      CsrTmBlueCoreRegisterUartHandleBcsp(iVar1);
      goto LAB_001402b0;
    }
  }
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
    __android_log_print(6,&DAT_002fd634,"Unable to initialise UART driver\n");
  }
LAB_00140256:
                    /* WARNING: Subroutine does not return */
  exit(1);
}
