// 功能：实现 CsrBtHidhGetProtocolReqHandler：查询、读取或获取所需数据；调用 CsrPmemAlloc、__stack_chk_fail、FUN_00148e78，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHidhGetProtocolReqHandler
// 地址：0x149398
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHidhGetProtocolReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;

  iVar2 = __stack_chk_guard;
  uVar4 = (uint)*(byte *)(*(int *)(param_1 + 0x24) + 2);
  if ((6 < uVar4) || (iVar1 = uVar4 * 0x78, *(int *)(param_1 + iVar1 + 0x28) != 0x15)) {
    return;
  }
  puVar3 = (undefined1 *)CsrPmemAlloc(1);
  *puVar3 = 0x60;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00148e78(param_1 + iVar1 + 0x3c,1,puVar3);
  return;
}
