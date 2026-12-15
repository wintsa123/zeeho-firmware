// 功能：实现 gocsdk_main：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、setbuf、umask，使用字符串 ">>>>>> gocsdk_main start date:%s %s <<<<<<<"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：gocsdk_main
// 地址：0xea778
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gocsdk_main(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,">>>>>> gocsdk_main start date:%s %s <<<<<<<","Nov  5 2025",
                        "19:30:14");
  }
  setbuf(stdout,(char *)0x0);
  umask(0x1b);
  config_init();
  goc_socket_start();
  ap__gocmain_init();
  iVar2 = is_carplay_on();
  if (iVar2 != 0) {
    zlink_carplay_init();
  }
  iVar2 = ap_get_module();
  if (iVar2 == 0x8203) {
LAB_000ea96a:
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"usb current not supported");
      goto LAB_000ea80a;
    }
LAB_000ea974:
    iVar2 = ap_is_log_enable();
  }
  else {
    if (iVar2 < 0x8204) {
      if (iVar2 < 0x800f) {
        if (iVar2 < 0x800c) {
          if (0x8008 < iVar2) {
            if (0x800a < iVar2) goto LAB_000ea8f6;
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,&DAT_002fd634,"transport mtk ok");
              goto LAB_000ea80a;
            }
            goto LAB_000ea974;
          }
          if (iVar2 < 0x8007) {
            if (iVar2 == 0x8000) goto LAB_000ea96a;
            if ((iVar2 < 0x8000) || (0x8002 < iVar2)) goto LAB_000ea8f6;
          }
        }
        transportType = 1;
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"transport bcsp");
        }
        goto LAB_000ea80a;
      }
      if (iVar2 == 0x8102) {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"transport bt-vendor mct");
        }
LAB_000ea802:
        transportType = 3;
      }
      else {
        if (iVar2 < 0x8103) {
          if ((iVar2 == 0x80f1) || (iVar2 == 0x8101)) goto LAB_000ea7f8;
          if (iVar2 == 0x800f) goto LAB_000ea9ee;
          goto LAB_000ea8f6;
        }
        if (iVar2 == 0x8103) {
          transportType = 3;
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"transport bluez");
          }
        }
        else {
          if (iVar2 < 0x8201) goto LAB_000ea8f6;
LAB_000ea9aa:
          transportType = 1;
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,"transport h5");
          }
        }
      }
    }
    else {
      if (0x8416 < iVar2) {
        if (iVar2 == 0x8702) goto LAB_000ea96a;
        if (iVar2 < 0x8703) {
          if (((iVar2 == 0x8601) || (iVar2 == 0x8701)) || (iVar2 == 0x8501)) goto LAB_000ea9ee;
        }
        else {
          if (iVar2 == 0x8801) {
LAB_000ea7f8:
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,&DAT_002fd634,"transport bt-vendor");
            }
            goto LAB_000ea802;
          }
          if (iVar2 < 0x8802) {
            if (iVar2 == 0x8703) goto LAB_000ea9ee;
          }
          else if (iVar2 - 0x8a01U < 2) goto LAB_000ea7f8;
        }
        goto LAB_000ea8f6;
      }
      if (iVar2 < 0x8414) {
        if (iVar2 < 0x8304) {
          if (0x8300 < iVar2) goto LAB_000ea9ee;
          if (iVar2 < 0x8209) goto LAB_000ea9aa;
        }
        else if (iVar2 - 0x8410U < 3) goto LAB_000ea9ee;
LAB_000ea8f6:
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"unknown module_transport %d",0xffffffff);
        }
        goto LAB_000ea974;
      }
LAB_000ea9ee:
      transportType = 3;
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"transport h4");
      }
    }
LAB_000ea80a:
    iVar2 = ap_is_log_enable();
  }
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"support hci");
  }
  defGlobalBdAddr._0_4_ = 0;
  defGlobalBdAddr._4_4_ = 0;
  CsrPanicInit(CsrPanicCb);
  CsrPmemInit();
  iVar2 = ap_is_uart_log_file();
  if (iVar2 != 0) {
    CsrBtAppLogInit();
    CsrBtAppLogApply();
    CsrBtAppConverterInit();
  }
  CsrBtAppTransportSetDefault(transportType);
  uartHdl = CsrBtAppTransportInit();
  CsrBtAppTransportSetTask(transportType);
  CsrSchedInit(0,0);
  uVar3 = CsrSchedInit(1,0);
  iVar2 = pbap_get_vcard_decode_type();
  if (iVar2 != 0) {
    goc_init_msg();
  }
  iVar2 = ap_is_enable_sbc_thread();
  if (iVar2 != 0) {
    sbc_init_msg();
  }
  iVar2 = hfp_msbc_is_init();
  if (iVar2 != 0) {
    msbc_init_msg();
  }
  if (*(char *)(profile_config_logcal_setting + 0x1ac) != '\0') {
    aosp_spp_socket_start();
  }
  CsrSched(uVar3);
  CsrSchedDeinit(uVar3);
  CsrMsgConvDeinit();
  CsrPmemDeinit();
  iVar2 = pbap_get_vcard_decode_type();
  if (iVar2 != 0) {
    goc_destroy_msg();
  }
  iVar2 = ap_is_enable_sbc_thread();
  if (iVar2 != 0) {
    sbc_destroy_msg();
  }
  CsrBtAppTransportDeinit(uartHdl);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
