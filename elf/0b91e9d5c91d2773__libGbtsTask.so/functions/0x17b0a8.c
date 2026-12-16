// 功能：实现 CsrBtHfActivatedStateAudioDisconnectReqHandler：清理、释放相关资源或注销对象；调用 CsrBtHfSetCurrentConnIndexFromConnId、CsrBtHfSendHfAudioDisconnectCfm、CsrBtCmScoDisconnectReq_struct、CsrBtCmPutMessageDownstream、sendCkpd，操作全局量 LAB_0017b19e，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfActivatedStateAudioDisconnectReqHandler
// 地址：0x17b0a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfActivatedStateAudioDisconnectReqHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtHfSetCurrentConnIndexFromConnId
                    (param_1,*(undefined4 *)(*(int *)(param_1 + 0x10) + 4));
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x28) * 0xe8;
    if (*(char *)(iVar2 + 0xf) == '\x01') {
      *(undefined1 *)(iVar2 + 199) = 1;
      *(undefined1 *)(iVar2 + 0x8d) = 0;
      *(undefined2 *)(iVar2 + 0x8e) = *(undefined2 *)(iVar2 + 0xa8);
      if (*(short *)(iVar2 + 0x10) == -1) {
        if (iVar1 == __stack_chk_guard) {
          CsrBtHfSendHfAudioDisconnectCfm(param_1,0xffff,4,0x10);
          return;
        }
        goto LAB_0017b19e;
      }
      CsrBtCmScoDisconnectReq_struct(CSR_BT_HF_IFACEQUEUE,*(undefined4 *)(iVar2 + 8));
      CsrBtCmPutMessageDownstream();
      *(undefined1 *)(iVar2 + 0x8c) = 1;
    }
    else if (*(char *)(iVar2 + 0xf) == '\x02') {
      *(undefined1 *)(iVar2 + 199) = 1;
      if (*(char *)(iVar2 + 4) == '\x02') {
        *(undefined1 *)(iVar2 + 0x8d) = 0;
        if ((*(char *)(iVar2 + 0x8c) == '\0') && (*(short *)(iVar2 + 0x10) != -1)) {
          sendCkpd(param_1);
          *(undefined1 *)(iVar2 + 0x8c) = 1;
        }
      }
      else if ((*(char *)(iVar2 + 4) == '\x03') &&
              (*(undefined1 *)(iVar2 + 0x8d) = 0, *(char *)(iVar2 + 0x8c) == '\0')) {
        *(undefined1 *)(iVar2 + 0x8c) = 1;
        CsrBtCmRfcModeChangeReq_struct(*(undefined4 *)(iVar2 + 8),0);
        if (iVar1 == __stack_chk_guard) {
          CsrBtCmPutMessageDownstream();
          return;
        }
        goto LAB_0017b19e;
      }
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0017b19e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
