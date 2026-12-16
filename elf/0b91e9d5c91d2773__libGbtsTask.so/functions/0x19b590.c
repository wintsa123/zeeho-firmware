// 功能：实现 CsrBtCmReadRemoteFeaturesReqHandler：查询、读取或获取所需数据；调用 block、__stack_chk_fail、CsrPmemAlloc、memset、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmReadRemoteFeaturesReqHandler
// 地址：0x19b590
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00288b3c) */
/* WARNING: Removing unreachable block (ram,0x00288b46) */

void CsrBtCmReadRemoteFeaturesReqHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  void *__s;
  undefined2 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  iVar1 = __stack_chk_guard;
  iVar6 = *param_1;
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(iVar6 + 2);
  iVar2 = __stack_chk_guard;
  iVar4 = *(int *)(iVar6 + 8);
  param_1[0x2c] = *(int *)(iVar6 + 4);
  param_1[0x2d] = iVar4;
  iVar4 = __stack_chk_guard;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  __s = (void *)CsrPmemAlloc(0x10);
  puVar3 = memset(__s,0,0x10);
  *puVar3 = 0x61b;
  uVar5 = *(undefined4 *)(iVar6 + 8);
  *(int *)(puVar3 + 4) = *(int *)(iVar6 + 4);
  *(undefined4 *)(puVar3 + 6) = uVar5;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4);
  return;
}
