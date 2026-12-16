// 功能：实现 CsrBtSdSendReadServiceRecordInd：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtSdSendReadServiceRecordInd
// 地址：0x18ca20
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendReadServiceRecordInd(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(8);
  iVar2 = __stack_chk_guard;
  *(undefined4 *)(puVar3 + 2) = param_3;
  puVar3[1] = param_2;
  *puVar3 = 0x8007;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x11e,puVar3);
  return;
}
