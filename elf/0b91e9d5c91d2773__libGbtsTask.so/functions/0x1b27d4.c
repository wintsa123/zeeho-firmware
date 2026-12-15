// 功能：实现 CsrBtCmControlIndMsgSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmControlIndMsgSend
// 地址：0x1b27d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmControlIndMsgSend(undefined2 *param_1,undefined1 param_2,undefined1 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar3 = __stack_chk_guard;
  uVar5 = *(undefined4 *)(param_1 + 4);
  *(undefined1 *)(puVar4 + 4) = param_2;
  *(undefined1 *)((int)puVar4 + 9) = param_3;
  uVar1 = param_1[0x73];
  *(undefined4 *)(puVar4 + 2) = uVar5;
  *puVar4 = 0x800a;
  puVar4[5] = uVar1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x104,puVar4);
  return;
}
