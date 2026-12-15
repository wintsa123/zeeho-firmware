// 功能：实现 CsrBtCmReadLocalExtFeaturesReqHandler：查询、读取或获取所需数据；调用 block、__stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadLocalExtFeaturesReqHandler
// 地址：0x19b77c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00288706) */
/* WARNING: Removing unreachable block (ram,0x00288710) */

void CsrBtCmReadLocalExtFeaturesReqHandler(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar2 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(*param_1 + 2);
  iVar3 = __stack_chk_guard;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar1 = *(undefined1 *)(*param_1 + 4);
  puVar4 = (undefined2 *)CsrPmemAlloc(6);
  *(undefined1 *)(puVar4 + 1) = 0;
  *(undefined1 *)((int)puVar4 + 3) = 0;
  *(undefined1 *)(puVar4 + 2) = 0;
  *(undefined1 *)((int)puVar4 + 5) = 0;
  *(undefined1 *)(puVar4 + 2) = uVar1;
  *puVar4 = 0x1004;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
  return;
}
