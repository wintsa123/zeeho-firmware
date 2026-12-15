// 功能：处理 GapSdSearchResultInd。
// 名称：handleGapSdSearchResultInd
// 地址：0x136688
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapSdSearchResultInd
               (uint param_1,uint param_2,undefined4 param_3,undefined1 param_4,undefined4 param_5,
               undefined4 param_6,uint param_7)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  uint local_40;
  uint local_3c;
  char *local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar3 = gapAppInstData;
  local_2c = __stack_chk_guard;
  local_40 = param_1;
  local_3c = param_2;
  if (((param_7 & 0x10) != 0) && (-1 < *(int *)(gapAppInstData + 0x58) << 0x13)) {
    CsrBtSdDecodeFriendlyName(param_6,param_5,&local_38);
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
      uVar1 = local_3c >> 0x10;
      iVar4 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar4 + 0xdc),0x14,"%04X%02X%06X",uVar1,local_3c & 0xff,local_40);
      __android_log_print(4,"gocgap","%s addr:%s name:%s cod:0x%X rssi:%d deviceStatus:%d",
                          "handleGapSdSearchResultInd",(char *)(iVar4 + 0xdc),local_38,param_3,
                          param_4,param_7);
    }
    local_34 = 0;
    iVar4 = CsrSdReadServiceListExt(param_6,param_5,&local_30,&local_34);
    uVar5 = decode_cod(param_3);
    if ((local_38 != (char *)0x0) && (*local_38 != '\0')) {
      update_pairlist_name_by_addr(&local_40);
      sVar2 = *(short *)(iVar3 + 0x118) + 1;
      *(short *)(iVar3 + 0x118) = sVar2;
      ap_send_search_result(sVar2,uVar5,param_3,&local_40,local_38,local_30,local_34,iVar4,param_4);
    }
    if ((iVar4 == 0) || (local_34 == 0)) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
        __android_log_print(4,"gocgap","svc_cnt=%d servicelist=%p",iVar4,local_34);
      }
    }
    else {
      iVar7 = 0;
      iVar3 = local_34;
      do {
        if (*(int *)(iVar3 + iVar7 * 4) != 0) {
          CsrPmemFree();
          iVar3 = local_34;
        }
        iVar7 = iVar7 + 1;
        if (iVar4 <= iVar7) {
          if (iVar3 != 0) {
            CsrPmemFree(iVar3);
          }
          break;
        }
      } while (iVar3 != 0);
      if (local_30 != 0) {
        CsrPmemFree();
      }
    }
    if (local_38 != (char *)0x0) {
      CsrPmemFree();
    }
    goto LAB_001366f4;
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    iVar3 = ap_is_log_enable();
    if (iVar3 != 0) goto LAB_00136722;
LAB_001366d4:
    iVar3 = ap_is_log_enable();
    if (iVar3 == 0) goto LAB_001366dc;
LAB_00136772:
    iVar3 = get_log_level();
    if (iVar3 < 2) goto LAB_001366dc;
    if ((param_7 & 0x20) == 0) {
      pcVar6 = "public";
    }
    else {
      pcVar6 = "random";
    }
    __android_log_print(4,"gocgap","addrtype: %s",pcVar6);
    advertisdatahandle(param_6,param_5);
    iVar3 = ap_is_log_enable();
    if (iVar3 != 0) goto LAB_001367a4;
LAB_001366ec:
    iVar3 = ap_is_log_enable();
  }
  else {
    __android_log_print(4,"gocgap",
                        "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++");
    iVar3 = ap_is_log_enable();
    if (iVar3 == 0) goto LAB_001366d4;
LAB_00136722:
    iVar3 = get_log_level();
    if (iVar3 < 2) goto LAB_001366d4;
    uVar1 = local_3c >> 0x10;
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    snprintf((char *)(iVar3 + 0xdc),0x14,"%04X%02X%06X",uVar1,local_3c & 0xff,local_40);
    __android_log_print(4,"gocgap","addr\t  :%s",(char *)(iVar3 + 0xdc));
    iVar3 = ap_is_log_enable();
    if (iVar3 != 0) goto LAB_00136772;
LAB_001366dc:
    advertisdatahandle(param_6,param_5);
    iVar3 = ap_is_log_enable();
    if (iVar3 == 0) goto LAB_001366ec;
LAB_001367a4:
    iVar3 = get_log_level();
    if (iVar3 < 2) goto LAB_001366ec;
    __android_log_print(4,"gocgap",
                        "------------------------------------------------------------------");
    iVar3 = ap_is_log_enable();
  }
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,"gocgap","\n\n");
  }
LAB_001366f4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
