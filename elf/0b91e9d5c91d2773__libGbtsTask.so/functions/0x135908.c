// 功能：处理 GapSspPasskeyInd。
// 名称：handleGapSspPasskeyInd
// 地址：0x135908
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapSspPasskeyInd
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined1 param_7)

{
  uint param3;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  uint local_38;
  uint local_34;
  int local_2c;

  local_2c = __stack_chk_guard;
  local_38 = param_2;
  local_34 = param_3;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    param3 = local_34 >> 0x10;
    iVar1 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar1 + 0xdc),0x14,"%04X%02X%06X",param3,local_34 & 0xff,local_38);
    __android_log_print(4,"gocgap","%s cod:0x%X addr:%s addrType:%d name:%s authRequire:0x%X",
                        "handleGapSspPasskeyInd",param_1,(char *)(iVar1 + 0xdc),param_7,param_4,
                        param_6);
  }
  iVar1 = gapAppInstData;
  hfp_cancle_tid(&local_38);
  if (defGlobalPinLen == '\0') {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,"gocgap","%s passkey not exists","handleGapSspPasskeyInd");
    }
  }
  else {
    ap_send_pair_state(&local_38,param_1,param_4,3,1);
    iVar2 = ap_is_paired_answer_by_ap();
    if (iVar2 == 0) {
      if (*(char *)(iVar1 + 0x107) == '\0') {
        uVar3 = CsrStrToInt(defGlobalPin);
        puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
        *(undefined1 *)(puVar4 + 1) = 1;
        *puVar4 = 0xf;
        *(uint *)(puVar4 + 2) = local_38;
        *(uint *)(puVar4 + 4) = local_34;
        *(undefined4 *)(puVar4 + 8) = uVar3;
        *(undefined1 *)((int)puVar4 + 0xd) = 1;
        *(undefined1 *)(puVar4 + 6) = 1;
        *(undefined1 *)(puVar4 + 10) = param_7;
        CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar4);
      }
      else {
        iVar2 = ap_is_log_enable();
        if (iVar2 != 0) {
          iVar2 = get_log_level();
          if (1 < iVar2) {
            __android_log_print(4,"gocgap","use signal passkey:%s",iVar1 + 0x107);
          }
        }
        uVar3 = CsrStrToInt((void *)(iVar1 + 0x107));
        puVar4 = (undefined2 *)CsrPmemAlloc(0x18);
        *(undefined1 *)(puVar4 + 1) = 1;
        *puVar4 = 0xf;
        *(uint *)(puVar4 + 2) = local_38;
        *(uint *)(puVar4 + 4) = local_34;
        *(undefined4 *)(puVar4 + 8) = uVar3;
        *(undefined1 *)((int)puVar4 + 0xd) = 1;
        *(undefined1 *)(puVar4 + 6) = 1;
        *(undefined1 *)(puVar4 + 10) = param_7;
        CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar4);
        memset((void *)(iVar1 + 0x107),0,0x11);
      }
    }
    else {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
        __android_log_print(4,"gocgap","ssppasskeyind this pair must be answered by ap");
      }
      ap_send_pair_key(&local_38,2,"");
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
