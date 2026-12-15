// 功能：实现 CsrBtHfSendHfCnumInd：设置、写入或发送数据；调用 IsSlcEstablished、strlen、CsrPmemAlloc、CsrStrNCpyZero、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfSendHfCnumInd
// 地址：0x174fc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSendHfCnumInd(undefined2 *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;

  iVar1 = __stack_chk_guard;
  iVar2 = IsSlcEstablished();
  if (iVar2 != 0) {
    sVar3 = strlen(param_2);
    puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
    iVar6 = *(int *)(param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 0x10);
    *puVar4 = 0x8011;
    uVar7 = sVar3 + 1 & 0xff;
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar2 + iVar6 * 0xe8 + 8);
    uVar5 = CsrPmemAlloc(uVar7);
    *(undefined4 *)(puVar4 + 4) = uVar5;
    CsrStrNCpyZero(uVar5,param_2,uVar7);
    CsrSchedMessagePut(*param_1,0x10e,puVar4);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
