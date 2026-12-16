// 功能：实现 CsrBtHfConnectedStateCmScoConnectCfmHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtHfSendHfAudioInd、CsrBtHfLpStart、CsrBtCmScoAcceptConnectReq_struct、CsrBtCmScoDisconnectReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_00176abe，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfConnectedStateCmScoConnectCfmHandler
// 地址：0x1768b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfConnectedStateCmScoConnectCfmHandler(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
  if ((*(char *)(iVar3 + 0xf) == '\x01') &&
     (iVar4 = *(int *)(param_1 + 0x10), *(short *)(iVar3 + 0x10) == -1)) {
    if (*(short *)(iVar3 + 0x8c) == 0x101) {
      if ((*(short *)(iVar4 + 0x16) != 0) || (*(short *)(iVar4 + 0x18) != 0xc)) {
        CsrBtHfSendHfAudioInd
                  (param_1,0,*(undefined1 *)(iVar4 + 8),*(undefined1 *)(iVar4 + 10),
                   *(undefined2 *)(iVar4 + 0xc),*(undefined2 *)(iVar4 + 0xe),
                   *(undefined1 *)(iVar4 + 0x10),*(undefined1 *)(iVar4 + 9),*(short *)(iVar4 + 0x16)
                   ,0xdead,*(short *)(iVar4 + 0x18));
        cVar1 = *(char *)(iVar3 + 0xbd);
        *(undefined1 *)(iVar3 + 0x8c) = 0;
joined_r0x001769bc:
        if (cVar1 == '\0') {
          CsrBtHfLpStart(param_1);
        }
        *(undefined1 *)(iVar3 + 0xa7) = 1;
        CsrBtCmScoAcceptConnectReq_struct
                  (CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar3 + 8),*(undefined2 *)(iVar3 + 0xa8),
                   *(undefined4 *)(iVar3 + 0xac),*(undefined4 *)(iVar3 + 0xb0),
                   *(undefined2 *)(iVar3 + 0xb4),*(undefined2 *)(iVar3 + 0xb6),
                   *(undefined1 *)(iVar3 + 0xb8));
        goto joined_r0x00176abc;
      }
      *(undefined1 *)(iVar3 + 0x9a) = 0;
      *(undefined2 *)(iVar3 + 0x10) = *(undefined2 *)(iVar4 + 0x12);
      *(undefined1 *)(iVar3 + 0x98) = *(undefined1 *)(iVar4 + 0x14);
      CsrBtHfSendHfAudioInd
                (param_1,*(undefined1 *)(iVar4 + 0x14),*(undefined1 *)(iVar4 + 8),
                 *(undefined1 *)(iVar4 + 10),*(undefined2 *)(iVar4 + 0xc),
                 *(undefined2 *)(iVar4 + 0xe),*(undefined1 *)(iVar4 + 0x10),
                 *(undefined1 *)(iVar4 + 9),0,0xdead,0x10);
      *(undefined1 *)(iVar3 + 0x8c) = 0;
    }
    else {
      if (*(char *)(iVar3 + 0x8c) == '\x01') {
        if ((*(short *)(iVar4 + 0x16) != 0) || (*(short *)(iVar4 + 0x18) != 0xc)) {
          CsrBtHfSendHfAudioInd
                    (param_1,0,0,*(undefined1 *)(iVar4 + 10),*(undefined2 *)(iVar4 + 0xc),
                     *(undefined2 *)(iVar4 + 0xe),*(undefined1 *)(iVar4 + 0x10),
                     *(undefined1 *)(iVar4 + 9),*(short *)(iVar4 + 0x16),0xdead,
                     *(short *)(iVar4 + 0x18));
          cVar1 = *(char *)(iVar3 + 0xbd);
          goto joined_r0x001769bc;
        }
        *(undefined1 *)(iVar3 + 0x9a) = 0;
        CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar3 + 8));
joined_r0x00176abc:
        if (iVar2 == __stack_chk_guard) {
          CsrBtCmPutMessageDownstream();
          return;
        }
        goto LAB_00176abe;
      }
      if ((*(short *)(iVar4 + 0x16) == 0) && (*(short *)(iVar4 + 0x18) == 0xc)) {
        *(undefined1 *)(iVar3 + 0x9a) = 0;
        CsrBtHfSendHfAudioInd
                  (param_1,*(undefined1 *)(iVar4 + 0x14),*(undefined1 *)(iVar4 + 8),
                   *(undefined1 *)(iVar4 + 10),*(undefined2 *)(iVar4 + 0xc),
                   *(undefined2 *)(iVar4 + 0xe),*(undefined1 *)(iVar4 + 0x10),
                   *(undefined1 *)(iVar4 + 9),0,0xdead,0x10);
      }
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_00176abe:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
