// 功能：实现 CsrBtAvrcpDataSimpleVendorFrameSend：设置、写入或发送数据；调用 CsrPmemAlloc、CsrBtAvrcpDataInsertAvctpHeader、CsrBtAvrcpDataInsertAvcCommonHeader、CsrBtAvrcpDataInsertAvcVendorHeader、__stack_chk_fail，根据条件分支处理。
// 名称：CsrBtAvrcpDataSimpleVendorFrameSend
// 地址：0x16c72c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataSimpleVendorFrameSend
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrPmemAlloc(0xd);
  CsrBtAvrcpDataInsertAvctpHeader(uVar2,param_2,param_3);
  CsrBtAvrcpDataInsertAvcCommonHeader(uVar2,param_4);
  CsrBtAvrcpDataInsertAvcVendorHeader(uVar2,param_5,0);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpControlDataSend(param_1,0xd,uVar2);
  return;
}
