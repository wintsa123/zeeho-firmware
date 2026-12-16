// 功能：实现 CsrBtSdSendCancelReadServicesCfm：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：CsrBtSdSendCancelReadServicesCfm
// 地址：0x18d884
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdSendCancelReadServicesCfm(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x8011;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1,0x11e,puVar3);
  return;
}
