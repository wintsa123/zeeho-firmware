// 功能：处理 GapPasskeyInd。
// 名称：handleGapPasskeyInd
// 地址：0x134e30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapPasskeyInd(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,
                        undefined4 param_5,undefined1 param_6)

{
  uint param3;
  int iVar1;
  size_t sVar2;
  int iVar3;
  char *__s;
  uint local_38;
  uint local_34;
  int local_2c;

  iVar3 = gapAppInstData;
  local_2c = __stack_chk_guard;
  local_38 = param_2;
  local_34 = param_3;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    param3 = local_34 >> 0x10;
    iVar1 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar1 + 0xdc),0x14,"%04X%02X%06X",param3,local_34 & 0xff,local_38);
    __android_log_print(4,"gocgap","%s cod:0x%X addr:%s addrType:%d name:%s,defGlobalPin:%s,len:%d",
                        "handleGapPasskeyInd",param_1,(char *)(iVar1 + 0xdc),param_6,param_4,
                        defGlobalPin,defGlobalPinLen);
  }
  hfp_cancle_tid(&local_38);
  if (defGlobalPinLen == '\0') {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,"gocgap","%s error no passkey","handleGapPasskeyInd");
    }
  }
  else {
    ap_send_pair_state(&local_38,param_1,param_4,3,1);
    iVar1 = ap_is_paired_answer_by_ap();
    if (iVar1 == 0) {
      if (*(char *)(iVar3 + 0x107) == '\0') {
        CsrBtScPasskeyResSendEx(1,local_38,local_34,defGlobalPinLen,defGlobalPin,1,1,param_6);
      }
      else {
        iVar1 = ap_is_log_enable();
        if (iVar1 != 0) {
          iVar1 = get_log_level();
          if (1 < iVar1) {
            __android_log_print(4,"gocgap","use signal passkey:%s",iVar3 + 0x107);
          }
        }
        __s = (char *)(iVar3 + 0x107);
        sVar2 = strlen(__s);
        CsrBtScPasskeyResSendEx(1,local_38,local_34,sVar2 & 0xff,__s,1,1,param_6);
        memset(__s,0,0x11);
      }
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,"gocgap","passkeyind this pair must be answered by ap");
      }
      ap_send_pair_key(&local_38,3,"");
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
