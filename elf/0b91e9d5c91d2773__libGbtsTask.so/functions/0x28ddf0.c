// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtUtilBllGetNofEntriesEx、ap_is_log_enable、get_log_level、__android_log_print、CsrBtUtilSdrGetServiceUuidType，使用字符串 "cmnSdcRfcStartSearch entries:%x"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0028ddf0
// 地址：0x28ddf0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0028ddf0(undefined2 *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  bool bVar9;
  uint local_54;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined1 auStack_32 [2];
  undefined4 *local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar1 = CsrBtUtilBllGetNofEntriesEx(*(undefined4 *)(param_2 + 0x44));
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"cmnSdcRfcStartSearch entries:%x",uVar1);
  }
  if (uVar1 - 1 < 0xff) {
    iVar2 = CsrBtUtilSdrGetServiceUuidType(*(undefined4 *)(param_2 + 0x44),0,param_2 + 0x1c);
    bVar9 = iVar2 != 0;
    if (*(short *)(param_2 + 0x1c) == 2 && bVar9) {
      local_4c = (undefined4 *)0x0;
      local_48 = (undefined4 *)CsrPmemAlloc(uVar1 << 2);
    }
    else {
      local_4c = (undefined4 *)CsrPmemAlloc(uVar1 << 4);
      local_48 = (undefined4 *)0x0;
    }
    local_54 = 0;
    puVar7 = local_4c;
    puVar8 = local_48;
    do {
      uVar3 = CsrBtUtilSdrCreateServiceHandleEntryFromTemplate
                        (*(undefined4 *)(param_2 + 0x48),auStack_32,*(undefined4 *)(param_2 + 0x44),
                         local_54);
      *(undefined4 *)(param_2 + 0x48) = uVar3;
      if (*(short *)(param_2 + 0x1c) == 2 && bVar9) {
        iVar2 = CsrBtUtilSdrGetServiceUuid32(*(undefined4 *)(param_2 + 0x44),local_54,puVar8);
        if (iVar2 == 0) {
          CsrPmemFree(local_48);
          goto LAB_0028de20;
        }
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
          __android_log_print(4,&DAT_002fd634,"%s uuid:%04X","cmnSdcRfcStartSearch",*puVar8);
        }
      }
      else {
        iVar2 = CsrBtUtilSdrGetServiceUuid128(*(undefined4 *)(param_2 + 0x44),local_54,&local_30);
        if (iVar2 == 0) {
          CsrPmemFree(local_4c);
          goto LAB_0028de20;
        }
        uVar3 = local_30[1];
        uVar4 = local_30[2];
        uVar5 = local_30[3];
        *puVar7 = *local_30;
        puVar7[1] = uVar3;
        puVar7[2] = uVar4;
        puVar7[3] = uVar5;
      }
      puVar8 = puVar8 + 1;
      puVar7 = puVar7 + 4;
      local_54 = local_54 + 1;
    } while (local_54 != uVar1);
    if (*(short *)(param_2 + 0x1c) == 2 && bVar9) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar2 = CsrBtUtilSdrPerformExtendedSearch(*(undefined4 *)(param_2 + 0x44));
        if (iVar2 == 0) {
          CsrBtCmSdcSearchReqSendFunc
                    (*param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),local_48,
                     local_54 & 0xff,0);
          uVar3 = 1;
        }
        else {
          CsrBtCmSdcSearchReqSendFunc
                    (*param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),local_48,
                     local_54 & 0xff,1);
          uVar3 = 1;
        }
      }
      else {
        cVar6 = *(char *)(param_1 + 10);
        if (cVar6 == '\0') {
          cVar6 = *(char *)(param_2 + 0x26);
        }
        iVar2 = CsrBtUtilSdrPerformExtendedSearch(*(undefined4 *)(param_2 + 0x44),0);
        if (iVar2 == 0) {
          CsrBtCmSdcRfcSearchReq_struct
                    (*param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),local_48,
                     uVar1 & 0xff,cVar6);
          CsrBtCmPutMessageDownstream();
          uVar3 = 1;
        }
        else {
          CsrBtCmSdcRfcExtendedSearchReq_struct
                    (*param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),local_48,
                     uVar1 & 0xff,cVar6);
          CsrBtCmPutMessageDownstream();
          uVar3 = 1;
        }
      }
    }
    else if (*(int *)(param_1 + 8) == 0) {
      CsrBtCmSdcUuid128SearchReq_struct
                (*param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),local_4c,
                 local_54 & 0xff);
      CsrBtCmMsgTransport();
      uVar3 = 1;
    }
    else if (*(char *)(param_1 + 10) == '\0') {
      CsrBtCmSdcUuid128RfcSearchReq_struct
                (*param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),local_4c,
                 local_54 & 0xff,*(undefined1 *)(param_2 + 0x26));
      CsrBtCmPutMessageDownstream();
      uVar3 = 1;
    }
    else {
      CsrBtCmSdcUuid128RfcSearchReq_struct
                (*param_1,*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8),local_4c,
                 local_54 & 0xff,*(char *)(param_1 + 10));
      CsrBtCmPutMessageDownstream();
      uVar3 = 1;
    }
  }
  else {
LAB_0028de20:
    uVar3 = 0;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
