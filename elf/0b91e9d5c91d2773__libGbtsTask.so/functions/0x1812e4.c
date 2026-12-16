// 功能：实现 CsrBtSppConnectedStateSppAcceptAudioReqHandler：处理相关业务逻辑；调用 CsrBtCmScoAcceptConnectReq_struct、CsrBtCmPutMessageDownstream、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSppConnectedStateSppAcceptAudioReqHandler
// 地址：0x1812e4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSppConnectedStateSppAcceptAudioReqHandler(int param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;

  iVar6 = *(int *)(param_1 + 0x4c);
  uVar2 = *(undefined2 *)(iVar6 + 4);
  uVar8 = *(undefined4 *)(iVar6 + 0xc);
  uVar7 = *(undefined4 *)(iVar6 + 8);
  uVar3 = *(undefined2 *)(iVar6 + 0x10);
  uVar4 = *(undefined2 *)(iVar6 + 0x12);
  *(undefined2 *)(param_1 + 0x8c) = uVar2;
  *(undefined4 *)(param_1 + 0x90) = uVar7;
  *(undefined4 *)(param_1 + 0x94) = uVar8;
  *(undefined2 *)(param_1 + 0x98) = uVar3;
  *(undefined2 *)(param_1 + 0x9a) = uVar4;
  iVar5 = __stack_chk_guard;
  uVar1 = *(undefined1 *)(iVar6 + 0x14);
  *(undefined1 *)(param_1 + 0x9c) = uVar1;
  if (*(int *)(param_1 + 8) == 0) {
    *(undefined4 *)(param_1 + 8) = 2;
    CsrBtCmScoAcceptConnectReq_struct
              (*(undefined2 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x28),uVar2,uVar7,uVar8,uVar3,
               uVar4,uVar1);
    if (iVar5 == __stack_chk_guard) {
      CsrBtCmPutMessageDownstream();
      return;
    }
  }
  else if (iVar5 == __stack_chk_guard) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
