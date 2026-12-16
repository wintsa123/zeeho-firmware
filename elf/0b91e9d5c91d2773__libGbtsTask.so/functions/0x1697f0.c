// 功能：实现 CsrBtAvClearStream：清理、释放相关资源或注销对象；调用 CsrBtAvStopStreamTimer、CsrSchedTimerCancel、CsrBtAvClearStreamQ、CsrBtAvClearStreamSignaling、CsrBtCml2caCancelConnectAcceptReq_struct，操作全局量 LAB_00169940，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvClearStream
// 地址：0x1697f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvClearStream(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *__s;

  iVar1 = __stack_chk_guard;
  iVar3 = param_1 + param_2 * 0x1bc;
  CsrBtAvStopStreamTimer();
  iVar2 = *(int *)(iVar3 + 0x1a0);
  if (iVar2 != 0) {
    CsrSchedTimerCancel(iVar2,0);
    *(undefined4 *)(iVar3 + 0x1a0) = 0;
  }
  __s = (void *)(param_1 + param_2 * 0x1bc);
  CsrBtAvClearStreamQ(__s);
  CsrBtAvClearStreamSignaling((uint)*(byte *)((int)__s + 0x1b3) * 0x38 + 0x6f0 + param_1,param_2);
  iVar2 = *(int *)((int)__s + 400);
  if (*(int *)((int)__s + 0x198) == 0) {
    if (iVar2 == 4) {
      CsrBtCml2caCancelConnectAcceptReq_struct(CSR_BT_AV_IFACEQUEUE,0x19,0);
      CsrBtCmPutMessageDownstream();
      *(undefined4 *)((int)__s + 400) = 0xd;
    }
    else if (iVar2 == 3) {
      param_1 = param_1 + (uint)*(byte *)((int)__s + 0x1b3) * 0x38;
      CsrBtCml2caCancelConnectReq_struct
                (CSR_BT_AV_IFACEQUEUE,*(undefined4 *)(param_1 + 0x6f0),
                 *(undefined4 *)(param_1 + 0x6f4),0x19);
      CsrBtCmPutMessageDownstream();
      *(undefined4 *)((int)__s + 400) = 0xe;
    }
    else {
      if (*(int *)((int)__s + 0x194) != -1) {
        iVar2 = (uint)*(byte *)((int)__s + 0x1b3) * 0x38 + param_1;
        CsrBtCmA2dpBitRateReq_struct
                  (*(undefined4 *)(iVar2 + 0x6f0),*(undefined4 *)(iVar2 + 0x6f4),param_2,0xffffffff)
        ;
        CsrBtCmPutMessageDownstream();
      }
      param_1 = param_1 + param_2 * 0x1bc;
      memset(__s,0,0x1bc);
      *(undefined1 *)(param_1 + 0x1ae) = 0xff;
      *(undefined4 *)(param_1 + 400) = 0;
      *(undefined4 *)(param_1 + 0x194) = 0xffffffff;
    }
  }
  else if (iVar2 != 0xc) {
    CsrBtCml2caDisconnectReq_struct(*(int *)((int)__s + 0x198),0);
    if (iVar1 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
    goto LAB_00169940;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00169940:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
