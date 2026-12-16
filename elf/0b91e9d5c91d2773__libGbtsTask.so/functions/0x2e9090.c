// 功能：实现 CsrBtHoghProcessWriteConfirm：解析输入并执行相应处理流程；调用 CsrCmnListSearchOffsetUint16、CsrCmnListSearch、CsrBtHoghFindReportInfoByHandle、CsrBtHoghSetReportCfmSend、CsrBtHoghSetProtocolCfmSend，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghProcessWriteConfirm
// 地址：0x2e9090
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghProcessWriteConfirm
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearchOffsetUint16(param_1 + 0x88,10,param_2);
  if (iVar2 == 0) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar3 = CsrCmnListSearch(param_1 + 0x50,CsrBtHoghServiceContainsHandle,param_2);
    if (*(short *)(iVar2 + 8) == 6) {
      if ((iVar3 != 0) && (iVar4 = CsrBtHoghFindReportInfoByHandle(iVar3,param_2), iVar4 != 0)) {
        CsrBtHoghSetReportCfmSend
                  (**(undefined2 **)(param_1 + 0xa4),*(undefined1 *)(param_1 + 0xc),
                   *(undefined1 *)(iVar3 + 8),*(undefined1 *)(iVar4 + 0xb),
                   *(undefined1 *)(iVar4 + 10),param_3,param_4);
      }
    }
    else if (*(short *)(iVar2 + 8) == 7) {
      CsrBtHoghSetProtocolCfmSend
                (**(undefined2 **)(param_1 + 0xa4),*(undefined1 *)(param_1 + 0xc),
                 *(undefined1 *)(iVar3 + 8),param_3,param_4);
    }
    if (iVar1 == __stack_chk_guard) {
      CsrCmnListElementRemove(param_1 + 0x88,iVar2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
