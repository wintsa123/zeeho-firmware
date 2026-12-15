// 功能：实现 CsrBtHfXStateHfGetAllStatusReqHandler：查询、读取或获取所需数据；调用 sendCindStatus、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHfXStateHfGetAllStatusReqHandler
// 地址：0x17a85c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfXStateHfGetAllStatusReqHandler(undefined2 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  iVar4 = *(int *)(param_1 + 8);
  if ((*(char *)(param_1 + 6) == '\x01') &&
     (*(char *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x14) * 0xe8 + 0xf) == '\x01')) {
    sendCindStatus();
    return;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(0x14);
  iVar2 = __stack_chk_guard;
  uVar5 = *(undefined4 *)(iVar4 + 4);
  *puVar3 = 0x800f;
  puVar3[8] = 3;
  *(undefined4 *)(puVar3 + 2) = uVar5;
  *(undefined4 *)(puVar3 + 4) = 0;
  *(undefined4 *)(puVar3 + 6) = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*param_1,0x10e);
  return;
}
