// 功能：实现 CsrBtSdSearchInquiryStart：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtSdSearchStopProcess、CsrBtSdUtilCheckSearchInstConfig，使用字符串 "%s stop get remote name"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdSearchInquiryStart
// 地址：0x191684
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchInquiryStart(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int local_20;
  int local_1c;

  local_20 = 0;
  local_1c = __stack_chk_guard;
  if (*(char *)(param_1 + 6) == '\x03') {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s stop get remote name","CsrBtSdSearchInquiryStart");
    }
    CsrBtSdSearchStopProcess(param_1);
  }
  iVar1 = CsrBtSdUtilCheckSearchInstConfig(param_1,0x200,1,0);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0x200;
  }
  iVar1 = CsrBtSdUtilCheckSearchInstConfig(param_1,0x400,1);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0x74) != 0)) {
    iVar1 = ap_is_log_enable();
  }
  else {
    uVar4 = uVar4 | 0x400;
    iVar1 = ap_is_log_enable();
  }
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                        *(undefined1 *)(param_1 + 6),1);
  }
  *(undefined1 *)(param_1 + 6) = 1;
  CsrCmnListIterate(param_1 + 0x48,&LAB_00190e54_1,&local_20);
  if (local_20 == 0) {
    local_20 = 0x9e8b33;
  }
  iVar1 = CsrBtSdUtilCheckSearchInstConfig(param_1,0x1000,1);
  if (iVar1 == 0) {
    CsrBtCmDmHciQosSetupReq_struct(CSR_BT_SD_IFACEQUEUE,0,1);
    CsrBtCmPutMessageDownstream();
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 1;
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"BtCmInquiryReqSend...");
    }
    CsrBtCmInquiryReq_struct(CSR_BT_SD_IFACEQUEUE,local_20,(int)*(char *)(param_1 + 0x78),uVar4);
    CsrBtCmPutMessageDownstream();
  }
  iVar1 = CsrBtSdUtilCheckSearchInstConfig(param_1,0x800,1);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 2;
    iVar1 = CsrBtSdUtilCheckSearchInstConfig(param_1,0x2000,0,0);
    if (iVar1 == 0) {
      if ((int)((uint)*(byte *)(param_1 + 7) << 0x1f) < 0) {
        uVar2 = CsrBtGattParamScanReq_struct(*(undefined4 *)(param_1 + 0xb8),0x60,0x10);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
      }
      uVar3 = 1;
      uVar2 = *(undefined4 *)(param_1 + 0xb8);
    }
    else {
      if ((int)((uint)*(byte *)(param_1 + 7) << 0x1f) < 0) {
        uVar2 = CsrBtGattParamScanReq_struct(*(undefined4 *)(param_1 + 0xb8),0x60,0x10);
        CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
      }
      uVar2 = *(undefined4 *)(param_1 + 0xb8);
      uVar3 = 0;
    }
    uVar2 = CsrBtGattScanReq_struct(uVar2,1,uVar3,0,0,0,0);
    CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar2);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
