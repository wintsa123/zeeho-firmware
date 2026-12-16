// 功能：实现 CsrBtSdSearchInquiryStop：查询、读取或获取所需数据；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtSdUtilCheckSearchInstConfig、CsrBtGattScanReq_struct，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdSearchInquiryStop
// 地址：0x191310
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSearchInquiryStop(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_1 + 6) == '\x01') {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s","CsrBtSdSearchInquiryStop");
    }
    iVar2 = CsrBtSdUtilCheckSearchInstConfig(param_1,0x800,1);
    uVar4 = (uint)*(byte *)(param_1 + 7);
    if (((iVar2 == 0) && ((int)(uVar4 << 0x1e) < 0)) && (*(int *)(param_1 + 0xb8) != 0)) {
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"%s gatt scan stop","CsrBtSdSearchInquiryStop");
      }
      *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xfd;
      uVar3 = CsrBtGattScanReq_struct(*(undefined4 *)(param_1 + 0xb8),0,0,0,0,0,0);
      CsrSchedMessagePut(CSR_BT_GATT_IFACEQUEUE,0x131,uVar3);
      uVar4 = (uint)*(byte *)(param_1 + 7);
    }
    if ((int)(uVar4 << 0x1f) < 0) {
      *(byte *)(param_1 + 7) = (byte)uVar4 & 0xfe;
      CsrBtCmCancelInquiryReq_struct(CSR_BT_SD_IFACEQUEUE);
      CsrBtCmPutMessageDownstream();
      iVar2 = ap_is_log_enable();
      if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
        __android_log_print(4,&DAT_002fd634,"cancelInquiry...");
      }
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Changing mainInst->processState state from %d to %d",
                          *(undefined1 *)(param_1 + 6),0);
    }
    *(undefined1 *)(param_1 + 6) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
