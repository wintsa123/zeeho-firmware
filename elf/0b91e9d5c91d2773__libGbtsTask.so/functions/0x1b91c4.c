// 功能：实现 CsrBtBslXStateCsrBtCmBnepConnectReqSendTimerHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtBslFindBdAddrIndex、CsrBtBdAddrToEtherAddr、CsrBtCmBnepConnectReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslXStateCsrBtCmBnepConnectReqSendTimerHandler
// 地址：0x1b91c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateCsrBtCmBnepConnectReqSendTimerHandler(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 extraout_r2;
  undefined1 uVar2;
  bool bVar3;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = CsrBtBslFindBdAddrIndex(param_2,param_2 + 0xa4);
  bVar3 = iVar1 != 0xff;
  uVar2 = extraout_r2;
  if (bVar3) {
    uVar2 = 2;
    iVar1 = iVar1 * 0x14 + param_2;
  }
  if (bVar3) {
    *(undefined1 *)(iVar1 + 0x10) = uVar2;
  }
  *(undefined4 *)(param_2 + 0xd0) = 0;
  CsrBtBdAddrToEtherAddr(&local_1c,param_2 + 0xa4);
  CsrBtCmBnepConnectReq_struct
            (*(undefined4 *)(param_2 + 0xa0),local_1c,uStack_18,0x69b,
             *(undefined2 *)(param_2 + 0xec));
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream();
  return;
}
