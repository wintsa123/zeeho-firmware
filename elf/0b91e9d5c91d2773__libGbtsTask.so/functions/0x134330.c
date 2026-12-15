// 功能：实现 gap_debond_req：处理相关业务逻辑；调用 ap_is_log_enable、get_log_level、__tls_get_addr、builtin_strncpy、snprintf，使用字符串 "null"，并访问全局量 PTR_0046c7b8，根据条件分支处理。
// 名称：gap_debond_req
// 地址：0x134330
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_debond_req(uint *param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;

  iVar3 = __stack_chk_guard;
  iVar7 = gapAppInstData;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
    if (param_1 == (uint *)0x0) {
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar4 + 0xdc),"null",4);
      *(undefined1 *)(iVar4 + 0xe0) = 0;
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0xdc),0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],
               *param_1);
    }
    iVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,"gocgap",0x2ffb38,"gap_debond_req",iVar4 + 0xdc);
  }
  if (param_1 == (uint *)0x0) {
    iVar7 = ap_is_log_enable();
    if ((iVar7 == 0) || (iVar7 = get_log_level(), iVar7 < 1)) {
      uVar6 = 0;
    }
    else {
      __android_log_print(6,"gocgap","%s addr==NULL","gap_debond_req");
      uVar6 = 0;
    }
  }
  else {
    *(undefined1 *)(iVar7 + 0x11a) = 1;
    DAT_0047db10 = CsrSchedTimerSet(10000000,&DAT_0013355d,0);
    iVar4 = CsrBtBdAddrEq(param_1,iVar7 + 0x11c);
    if (iVar4 != 0) {
      *(undefined1 *)(iVar7 + 0x11c) = 0;
      *(undefined1 *)(iVar7 + 0x11d) = 0;
      *(undefined1 *)(iVar7 + 0x11e) = 0;
      *(undefined1 *)(iVar7 + 0x11f) = 0;
      *(undefined1 *)(iVar7 + 0x120) = 0;
      *(undefined1 *)(iVar7 + 0x121) = 0;
      *(undefined1 *)(iVar7 + 0x122) = 0;
      *(undefined1 *)(iVar7 + 0x123) = 0;
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
        __android_log_print(6,"gocgap","maybe same addr,not snd pair suc to app,get remote name ing"
                           );
      }
    }
    iVar4 = CsrBtBdAddrEq(param_1,iVar7 + 0x124);
    if (iVar4 != 0) {
      *(undefined1 *)(iVar7 + 0x124) = 0;
      *(undefined1 *)(iVar7 + 0x125) = 0;
      *(undefined1 *)(iVar7 + 0x126) = 0;
      *(undefined1 *)(iVar7 + 0x127) = 0;
      *(undefined1 *)(iVar7 + 0x128) = 0;
      *(undefined1 *)(iVar7 + 0x129) = 0;
      *(undefined1 *)(iVar7 + 0x12a) = 0;
      *(undefined1 *)(iVar7 + 299) = 0;
      iVar7 = ap_is_log_enable();
      if ((iVar7 != 0) && (iVar7 = get_log_level(), 0 < iVar7)) {
        __android_log_print(6,"gocgap",
                            "debond cmd maybe same addr,not snd pair suc to app,get uuid ing");
      }
    }
    if (*(char *)(profile_config_logcal_setting + 0x1ac) != '\0') {
      puVar5 = (undefined2 *)CsrPmemAlloc(4);
      *puVar5 = 6;
      puVar5[1] = CSR_BT_GAP_APP_IFACEQUEUE;
      CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar5);
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
    uVar2 = CSR_BT_GAP_APP_IFACEQUEUE;
    *puVar5 = 2;
    puVar5[1] = uVar2;
    uVar8 = param_1[1];
    *(uint *)(puVar5 + 2) = *param_1;
    *(uint *)(puVar5 + 4) = uVar8;
    *(undefined1 *)(puVar5 + 6) = 0;
    CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar5);
    uVar6 = 1;
  }
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
