// 功能：实现 CsrBtAvrcpDataVendorDataInsert：设置、写入或发送数据；调用 CsrBtAvrcpDataInsertAvctpHeader、CsrBtAvrcpDataInsertAvcCommonHeader、__stack_chk_fail、CsrBtAvrcpDataInsertAvcVendorHeader，根据条件分支处理。
// 名称：CsrBtAvrcpDataVendorDataInsert
// 地址：0x16c6dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDataVendorDataInsert
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5,undefined2 param_6)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtAvrcpDataInsertAvctpHeader();
  CsrBtAvrcpDataInsertAvcCommonHeader(param_1,param_4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpDataInsertAvcVendorHeader(param_1,param_5,0,param_6);
  return;
}
