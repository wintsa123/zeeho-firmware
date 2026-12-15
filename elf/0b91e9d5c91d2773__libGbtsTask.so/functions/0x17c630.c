// 功能：实现 CsrBtHfSendHfRingInd：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfRingInd
// 地址：0x17c630
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfRingInd(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x14);
  iVar4 = *(int *)(param_1 + 0x10);
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar2 = __stack_chk_guard;
  uVar6 = *(undefined4 *)(iVar4 + iVar5 * 0xe8 + 8);
  *puVar3 = 0x802a;
  *(undefined4 *)(puVar3 + 2) = uVar6;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e,puVar3);
  return;
}
