// 功能：处理 GapSdImmediateSearchResultInd。
// 名称：handleGapSdImmediateSearchResultInd
// 地址：0x136980
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapSdImmediateSearchResultInd
               (uint param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5,
               undefined4 param_6,int param_7)

{
  uint param3;
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint local_40;
  uint local_3c;
  char *local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar4 = gapAppInstData;
  local_38 = (char *)0x0;
  local_2c = __stack_chk_guard;
  local_40 = param_1;
  local_3c = param_2;
  if ((param_7 << 0x1b < 0) && (-1 < *(int *)(gapAppInstData + 0x58) << 0x13)) {
    CsrBtSdDecodeFriendlyName(param_6,param_5,&local_38);
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      param3 = local_3c >> 0x10;
      iVar2 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar2 + 0xdc),0x14,"%04X%02X%06X",param3,local_3c & 0xff,local_40);
      __android_log_print(4,"gocgap","%s addr:%s name:%s cod:0x%X rssi:%d deviceStatus:0x%x",
                          "handleGapSdImmediateSearchResultInd",(char *)(iVar2 + 0xdc),local_38,
                          param_3,param_4 & 0xff,param_7);
    }
    local_34 = 0;
    iVar2 = CsrSdReadServiceListExt(param_6,param_5,&local_30,&local_34);
    uVar3 = decode_cod(param_3);
    if ((local_38 != (char *)0x0) && (*local_38 != '\0')) {
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
        __android_log_print(4,"gocgap","SD type: %d name:%s rssi:%d,deviceStatus:%x",uVar3,local_38,
                            param_4,param_7);
      }
      update_pairlist_name_by_addr(&local_40,local_38);
      sVar1 = *(short *)(iVar4 + 0x118) + 1;
      *(short *)(iVar4 + 0x118) = sVar1;
      ap_send_search_result
                (sVar1,uVar3,param_3,&local_40,local_38,local_30,local_34,iVar2,param_4 & 0xff);
    }
    if ((iVar2 == 0) || (local_34 == 0)) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        __android_log_print(4,"gocgap","svc_cnt=%d servicelist=%p",iVar2,local_34);
      }
    }
    else {
      iVar5 = 0;
      iVar4 = local_34;
      do {
        if (*(int *)(iVar4 + iVar5 * 4) != 0) {
          CsrPmemFree();
          iVar4 = local_34;
        }
        iVar5 = iVar5 + 1;
        if (iVar2 <= iVar5) {
          if (iVar4 != 0) {
            CsrPmemFree(iVar4);
          }
          break;
        }
      } while (iVar4 != 0);
      if (local_30 != 0) {
        CsrPmemFree();
      }
    }
    if (local_38 != (char *)0x0) {
      CsrPmemFree();
    }
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
