// 功能：实现 CsrBtCmCancelReadRemoteNameReqSend：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtCmMsgTransport，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmCancelReadRemoteNameReqSend
// 地址：0x1ad268
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCancelReadRemoteNameReqSend(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  puVar3[1] = param_1;
  *puVar3 = 0x217;
  *(undefined4 *)(puVar3 + 2) = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmMsgTransport(puVar3);
  return;
}
