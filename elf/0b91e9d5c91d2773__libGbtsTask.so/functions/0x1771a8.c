// 功能：实现 CsrBtHfLpEnabledHfXReqHandler：处理相关业务逻辑；调用 CsrBtHfSaveMessage、CsrBtHfLpStop、CsrBtCmRfcModeChangeReq_struct、CsrBtCmPutMessageDownstream、CsrBtHfInitInstanceData，使用字符串 "Unexpected link state in lp handing"，并访问全局量 LAB_00177258，根据条件分支处理。
// 名称：CsrBtHfLpEnabledHfXReqHandler
// 地址：0x1771a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfLpEnabledHfXReqHandler(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  CsrBtHfSaveMessage();
  *(undefined1 *)(param_1 + 0x16) = 0;
  bVar1 = *(byte *)(iVar4 + 0xe);
  if (1 < bVar1) {
    if (bVar1 < 4) {
      CsrBtHfLpStop(param_1);
      CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(iVar4 + 8),0,0);
      if (iVar2 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_00177258;
    }
    if (bVar1 == 0xab) {
      CsrBtHfInitInstanceData(iVar4);
      iVar3 = __stack_chk_guard;
      *(undefined2 *)(iVar4 + 0x7c) = 0;
      *(undefined1 *)(iVar4 + 4) = 1;
      *(undefined1 *)(iVar4 + 0x76) = 1;
      *(undefined1 *)(iVar4 + 0x75) = 3;
      if (iVar2 == iVar3) {
        startSdcFeatureSearch(param_1,0);
        return;
      }
      goto LAB_00177258;
    }
  }
  CsrGeneralExceptionWithInfo
            (&DAT_00309674,*(undefined1 *)(iVar4 + 4),0xff,"Unexpected link state in lp handing",
             &DAT_00313518,0x46b);
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00177258:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
