// 功能：实现 CsrBtBslSendBslStatusInd：设置、写入或发送数据；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslSendBslStatusInd
// 地址：0x1bb1b4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bad70) */

void CsrBtBslSendBslStatusInd(int param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = param_3;
  *(undefined1 *)((int)puVar3 + 5) = param_4;
  puVar3[1] = param_2;
  *puVar3 = 0x8004;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0xd8),0x112,puVar3);
  return;
}
