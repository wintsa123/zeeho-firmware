// 功能：实现 CsrBtBslXStateCmSwitchRoleIndHandler：处理相关业务逻辑；调用 CsrBtBslSendBslStatusInd、CsrBtBslFindIdIndex、CsrSchedTimerCancel、CsrSchedTimerSet、CsrBtCmBnepDisconnectReq_struct，操作全局量 DAT_002dc6c0、DAT_001b92d9，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslXStateCmSwitchRoleIndHandler
// 地址：0x1ba5ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtBslXStateCmSwitchRoleIndHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 0xb8);
  if ((*(short *)(iVar4 + 6) == 0) && (*(short *)(iVar4 + 8) == 0xc)) {
    CsrBtBslSendBslStatusInd(param_1,*(undefined2 *)(iVar4 + 2),1,*(undefined1 *)(iVar4 + 4));
    iVar4 = CsrBtBslFindIdIndex(param_1,*(undefined2 *)(iVar4 + 2));
    if (iVar4 != 0xff) {
      iVar5 = iVar4 * 0x14 + param_1;
      iVar3 = *(int *)(iVar5 + 8);
      if (iVar3 != 0) {
        CsrSchedTimerCancel(iVar3,0,0);
        *(undefined4 *)(iVar5 + 8) = 0;
      }
      iVar4 = iVar4 * 0x14 + param_1;
      uVar2 = CsrSchedTimerSet(&DAT_002dc6c0,&DAT_001b92d9,*(undefined2 *)(iVar4 + 0xc),param_1);
      *(undefined4 *)(iVar4 + 8) = uVar2;
    }
  }
  else {
    if (2 < *(ushort *)(param_1 + 0xde)) {
      CsrBtCmBnepDisconnectReq_struct(0,*(undefined2 *)(iVar4 + 2));
      if (iVar1 == __stack_chk_guard) {
        CsrBtCmPutMessageDownstream();
        return;
      }
      goto LAB_001ba66e;
    }
    *(ushort *)(param_1 + 0xde) = *(ushort *)(param_1 + 0xde) + 1;
    uVar2 = CsrSchedTimerSet(250000,CsrBtBslXStateCsrBtCmBnepRoleSwitchRetryTimerHandler,
                             *(undefined2 *)(iVar4 + 2),0);
    *(undefined4 *)(param_1 + 0xd4) = uVar2;
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_001ba66e:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
