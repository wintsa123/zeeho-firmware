// 功能：实现 CsrBtCmReadClockReqHandler：查询、读取或获取所需数据；调用 block、__stack_chk_fail、CsrPmemAlloc、memset、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadClockReqHandler
// 地址：0x1a0108
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00289148) */
/* WARNING: Removing unreachable block (ram,0x00289152) */

void CsrBtCmReadClockReqHandler(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar6 + 2);
  iVar3 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined1 *)(iVar6 + 4);
  __s = (void *)CsrPmemAlloc(0x14);
  puVar4 = memset(__s,0,0x14);
  *(undefined1 *)(puVar4 + 8) = uVar1;
  *puVar4 = 0x1607;
  uVar5 = *(undefined4 *)(iVar6 + 0xc);
  *(undefined4 *)(puVar4 + 4) = *(undefined4 *)(iVar6 + 8);
  *(undefined4 *)(puVar4 + 6) = uVar5;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4);
  return;
}
