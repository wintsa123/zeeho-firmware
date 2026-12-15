// 功能：实现 CsrBtAvCancelConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、CsrBtBdAddrEq、CsrBtUtilSdcSearchCancel，使用字符串 "BtAvCancelConnectReqHandler"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtAvCancelConnectReqHandler
// 地址：0x162d38
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvCancelConnectReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x774);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"BtAvCancelConnectReqHandler");
  }
  puVar6 = (undefined4 *)(iVar5 + 4);
  iVar2 = CsrBtBdAddrEq(param_1 + 0x6f0,puVar6);
  if (iVar2 == 0) {
    iVar3 = CsrBtBdAddrEq(param_1 + 0x728,puVar6);
    iVar2 = 1;
    if (iVar3 == 0) goto LAB_00162d72;
  }
  else {
    iVar2 = 0;
  }
  iVar4 = iVar2 * 0x38 + param_1;
  iVar3 = *(int *)(iVar4 + 0x6f8);
  if (iVar3 == 1) {
    iVar3 = CsrBtUtilSdcSearchCancel(param_1,*(undefined4 *)(param_1 + 0x778));
    if (iVar3 == 1) {
      CsrBtCml2caCancelConnectReq_struct
                (CSR_BT_AV_IFACEQUEUE,*puVar6,*(undefined4 *)(iVar5 + 8),0x19);
      CsrBtCmPutMessageDownstream();
    }
  }
  else if (iVar3 == 3) {
    CsrBtCml2caDisconnectReq_struct(*(undefined4 *)(iVar4 + 0x714),0);
    CsrBtCmPutMessageDownstream();
  }
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"BtAvCancelConnectReqHandler set CANCEL_CONNECTING_S");
  }
  *(undefined4 *)(param_1 + iVar2 * 0x38 + 0x6f8) = 0;
LAB_00162d72:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
