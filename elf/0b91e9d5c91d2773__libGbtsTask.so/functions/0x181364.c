// 功能：实现 CsrBtSppConnectedStateSppAudioRenegotiateReqHandler：处理相关业务逻辑；调用 CsrBtCmScoRenegotiateReq_struct、__stack_chk_fail、CsrBtCmPutMessageDownstream、ap_is_log_enable、get_log_level，使用字符串 "%s"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSppConnectedStateSppAudioRenegotiateReqHandler
// 地址：0x181364
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppAudioRenegotiateReqHandler(undefined2 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;

  iVar4 = __stack_chk_guard;
  iVar6 = *(int *)(param_1 + 0x26);
  if (*(int *)(param_1 + 4) == 4) {
    CsrBtCmScoRenegotiateReq_struct
              (param_1[2],*(undefined4 *)(param_1 + 0x14),*(undefined2 *)(iVar6 + 4),
               *(undefined2 *)(iVar6 + 6),*(undefined1 *)(iVar6 + 8));
    if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    CsrBtCmPutMessageDownstream();
    return;
  }
  uVar2 = *(undefined2 *)(iVar6 + 10);
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,"%s","csrBtSppAudioRenegotiateCfmSend");
  }
  puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
  uVar1 = param_1[2];
  *puVar5 = 0x8013;
  puVar5[1] = uVar1;
  iVar6 = __stack_chk_guard;
  uVar3 = *(undefined1 *)(param_1 + 0x17);
  puVar5[4] = 2;
  puVar5[5] = 0xe;
  *(undefined1 *)(puVar5 + 2) = uVar3;
  puVar5[3] = uVar2;
  if (iVar4 != iVar6) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtSppMessagePut(*param_1,puVar5);
  return;
}
