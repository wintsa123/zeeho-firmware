// 功能：实现 CsrBtScCmSmRepairIndHandlerIdleS：处理相关业务逻辑；调用 CsrBtCmScDmDeleteStoredLinkKeyReq、CsrBtScStartUi、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScCmSmRepairIndHandlerIdleS
// 地址：0x189c20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScCmSmRepairIndHandlerIdleS(undefined2 *param_1)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x10);
  uVar4 = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(param_1 + 0x26) = uVar4;
  uVar1 = *(undefined2 *)(iVar5 + 0xc);
  *(undefined1 *)(param_1 + 2) = 8;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0x113) = 5;
  *(undefined1 *)((int)param_1 + 0x2d) = 7;
  *(undefined1 *)((int)param_1 + 0x141) = 1;
  iVar3 = __stack_chk_guard;
  sVar2 = *(short *)(iVar5 + 0xe);
  param_1[0xcc] = uVar1;
  *param_1 = param_1[1];
  iVar5 = __stack_chk_guard;
  if ((sVar2 == 0) || (-1 < *(int *)(param_1 + 4) << 0x1f)) {
    *(undefined1 *)((int)param_1 + 0x143) = 1;
    *(undefined1 *)(param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0xa1) = 0;
    if (iVar3 == iVar5) {
      CsrBtCmScDmDeleteStoredLinkKeyReq
                (*(undefined4 *)(param_1 + 0x24),*(undefined4 *)(param_1 + 0x26));
      return;
    }
  }
  else if (iVar3 == __stack_chk_guard) {
    CsrBtScStartUi(param_1);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
