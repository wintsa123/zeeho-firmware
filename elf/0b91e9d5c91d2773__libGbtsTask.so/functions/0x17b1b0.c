// 功能：实现 CsrBtHfActivatedStateAudioReqHandler：处理相关业务逻辑；调用 CsrBtHfSetCurrentConnIndexFromConnId、CsrBtHfpHandler、sendCkpd、CsrBtCmRfcModeChangeReq_struct、CsrBtCmPutMessageDownstream，操作全局量 LAB_0017b2a8，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfActivatedStateAudioReqHandler
// 地址：0x17b1b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateAudioReqHandler(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar2 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x10);
  iVar4 = CsrBtHfSetCurrentConnIndexFromConnId(param_1,*(undefined4 *)(iVar5 + 4));
  iVar3 = __stack_chk_guard;
  if (iVar4 != 0) {
    iVar4 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
    if (*(char *)(iVar4 + 0x9b) == '\0') {
      if (*(char *)(iVar4 + 0xf) == '\x01') {
        *(undefined1 *)(iVar4 + 199) = 1;
        if (iVar2 == iVar3) {
          CsrBtHfpHandler(param_1);
          return;
        }
        goto LAB_0017b2a8;
      }
      if (*(char *)(iVar4 + 0xf) == '\x02') {
        *(undefined1 *)(iVar4 + 199) = 1;
        *(undefined1 *)(iVar4 + 0x98) = *(undefined1 *)(iVar5 + 0x10);
        uVar1 = *(undefined1 *)(iVar5 + 0x11);
        *(undefined1 *)(iVar4 + 0x9a) = 1;
        *(undefined1 *)(iVar4 + 0x99) = uVar1;
        if (*(char *)(iVar4 + 4) == '\x02') {
          *(undefined1 *)(iVar4 + 0x8d) = 1;
          if ((*(char *)(iVar4 + 0x8c) == '\0') && (*(short *)(iVar4 + 0x10) == -1)) {
            sendCkpd(param_1);
            *(undefined1 *)(iVar4 + 0x8c) = 1;
          }
        }
        else if ((*(char *)(iVar4 + 4) == '\x03') &&
                (*(undefined1 *)(iVar4 + 0x8d) = 1, *(char *)(iVar4 + 0x8c) == '\0')) {
          *(undefined1 *)(iVar4 + 0x8c) = 1;
          CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(iVar4 + 8),0);
          if (iVar2 == __stack_chk_guard) {
            CsrBtCmPutMessageDownstream();
            return;
          }
          goto LAB_0017b2a8;
        }
      }
    }
    else {
      CsrBtHfSendHfAudioInd(param_1,0,0,0,0,0,0,0,3,0xdead,0x10);
    }
  }
  if (iVar2 == __stack_chk_guard) {
    return;
  }
LAB_0017b2a8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
