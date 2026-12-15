// 功能：处理 GapDeBondCfm。
// 名称：handleGapDeBondCfm
// 地址：0x135224
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapDeBondCfm(uint param_1,uint param_2,undefined4 param_3,int param_4,undefined1 param_5)

{
  uint param3;
  int iVar1;
  int iVar2;
  uint local_30;
  uint local_2c;
  int local_24;

  local_24 = __stack_chk_guard;
  local_30 = param_1;
  local_2c = param_2;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    param3 = local_2c >> 0x10;
    iVar1 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar1 + 0xdc),0x14,"%04X%02X%06X",param3,local_2c & 0xff,local_30);
    __android_log_print(4,"gocgap","%s addr:%s addrType:%d result:%d","handleGapDeBondCfm",
                        (char *)(iVar1 + 0xdc),param_5,param_4);
  }
  iVar2 = DAT_0047db10;
  iVar1 = gapAppInstData;
  *(undefined1 *)(gapAppInstData + 0x11a) = 0;
  if (iVar2 == 0) {
    iVar2 = CsrBtBdAddrEq(&local_30,iVar1 + 0x11c);
  }
  else {
    CsrSchedTimerCancel(iVar2,0,0);
    DAT_0047db10 = 0;
    iVar2 = CsrBtBdAddrEq(&local_30,iVar1 + 0x11c);
  }
  if (iVar2 != 0) {
    *(undefined1 *)(iVar1 + 0x11c) = 0;
    *(undefined1 *)(iVar1 + 0x11d) = 0;
    *(undefined1 *)(iVar1 + 0x11e) = 0;
    *(undefined1 *)(iVar1 + 0x11f) = 0;
    *(undefined1 *)(iVar1 + 0x120) = 0;
    *(undefined1 *)(iVar1 + 0x121) = 0;
    *(undefined1 *)(iVar1 + 0x122) = 0;
    *(undefined1 *)(iVar1 + 0x123) = 0;
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,"gocgap","maybe same addr,not snd pair suc to app,get remote name ing");
    }
  }
  iVar2 = CsrBtBdAddrEq(&local_30,iVar1 + 0x124);
  if (iVar2 != 0) {
    *(undefined1 *)(iVar1 + 0x124) = 0;
    *(undefined1 *)(iVar1 + 0x125) = 0;
    *(undefined1 *)(iVar1 + 0x126) = 0;
    *(undefined1 *)(iVar1 + 0x127) = 0;
    *(undefined1 *)(iVar1 + 0x128) = 0;
    *(undefined1 *)(iVar1 + 0x129) = 0;
    *(undefined1 *)(iVar1 + 0x12a) = 0;
    *(undefined1 *)(iVar1 + 299) = 0;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"gocgap",
                          "debondcfm maybe same addr,not snd pair suc to app,get uuid ing");
    }
  }
  if (param_4 == 0) {
    ap_send_pair_state(&local_30,0,"",2,0);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
