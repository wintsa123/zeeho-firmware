// 功能：实现 CsrBtHoghProcessReadConfirm：解析输入并执行相应处理流程；调用 CsrCmnListSearchOffsetUint16、CsrCmnListSearch、CsrBtHoghFindReportInfoByHandle、CsrBtHoghGetReportIndSend、CsrCmnListElementRemove，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghProcessReadConfirm
// 地址：0x2e8fd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghProcessReadConfirm
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearchOffsetUint16(param_1 + 0x70,10,param_2);
  uVar5 = param_3;
  if (iVar2 != 0) {
    if (((*(short *)(iVar2 + 8) == 5) &&
        (iVar3 = CsrCmnListSearch(param_1 + 0x50,CsrBtHoghServiceContainsHandle,param_2), iVar3 != 0
        )) && (iVar4 = CsrBtHoghFindReportInfoByHandle(iVar3,param_2), iVar4 != 0)) {
      uVar5 = 0;
      CsrBtHoghGetReportIndSend
                (**(undefined2 **)(param_1 + 0xa4),*(undefined1 *)(param_1 + 0xc),
                 *(undefined1 *)(iVar3 + 8),*(undefined1 *)(iVar4 + 0xb),*(undefined1 *)(iVar4 + 10)
                 ,param_4,param_3,param_5,param_6);
    }
    CsrCmnListElementRemove(param_1 + 0x70,iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(uVar5);
  return;
}
