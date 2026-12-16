// 功能：内部函数：作为内部辅助例程执行数据处理；调用 CsrBtAvStopStreamTimer、CsrBtAvClearStreamQ、CsrBtCml2caModeChangeReq_struct、CsrBtCmPutMessageDownstream、CsrBtCmLogicalChannelTypeReq_struct，操作全局量 LAB_00166302，根据条件分支处理，包含循环遍历。
// 名称：FUN_001662c8
// 地址：0x1662c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001662c8(int param_1,uint param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;

  iVar2 = __stack_chk_guard;
  uVar6 = 0;
  bVar1 = **(byte **)(*(int *)(param_1 + 0x774) + 0xc) >> 4;
  iVar4 = param_1;
  while ((*(byte *)(iVar4 + 0x1b3) != param_2 || (*(byte *)(iVar4 + 0x1ae) != bVar1))) {
    uVar6 = uVar6 + 1;
    iVar4 = iVar4 + 0x1bc;
    if (uVar6 == 4) goto LAB_00166302;
  }
  uVar7 = uVar6 & 0xff;
  uVar5 = param_2;
  iVar4 = param_1 + uVar6 * 0x1bc;
  while( true ) {
    if (((param_2 == uVar5) && (*(int *)(iVar4 + 400) == 8)) && (*(byte *)(iVar4 + 0x1ae) == bVar1))
    {
      CsrBtAvStopStreamTimer(param_1,uVar6 & 0xff);
      *(undefined1 *)(iVar4 + 0x1ae) = 0xff;
      *(undefined4 *)(iVar4 + 400) = 6;
      CsrBtAvClearStreamQ(iVar4);
      if (*(char *)(param_1 + 0x798) == '\0') {
        *(undefined1 *)(iVar4 + 0x1b4) = 0;
      }
      else {
        *(undefined1 *)(iVar4 + 0x1b4) = 2;
        CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(iVar4 + 0x198),2,0);
        CsrBtCmPutMessageDownstream();
      }
      iVar3 = (uint)*(byte *)(iVar4 + 0x1b3) * 0x38 + param_1;
      CsrBtCmLogicalChannelTypeReq_struct
                (2,*(undefined4 *)(iVar3 + 0x6f0),*(undefined4 *)(iVar3 + 0x6f4),
                 *(undefined4 *)(iVar4 + 0x198));
      CsrBtCmMsgTransport();
      iVar3 = (uint)*(byte *)(iVar4 + 0x1b3) * 0x38 + param_1;
      CsrBtCmA2dpBitRateReq_struct
                (*(undefined4 *)(iVar3 + 0x6f0),*(undefined4 *)(iVar3 + 0x6f4),uVar6 & 0xff,
                 0xfffffffe);
      CsrBtCmPutMessageDownstream();
    }
    uVar6 = uVar6 + 1;
    if (uVar6 == 4) break;
    uVar5 = (uint)*(byte *)(iVar4 + 0x36f);
    iVar4 = iVar4 + 0x1bc;
  }
  CsrBtAvSuspendCfmSend(param_1,uVar7,bVar1,0x8000,0x14);
LAB_00166302:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
