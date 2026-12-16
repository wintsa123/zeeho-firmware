// 功能：实现 CsrBtCmSmDeleteStoreLinkKeyReqHandler：清理、释放相关资源或注销对象；调用 block、CsrPmemAlloc、memset、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSmDeleteStoreLinkKeyReqHandler
// 地址：0x1a11fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0028a7a4) */
/* WARNING: Removing unreachable block (ram,0x0028a7ae) */
/* WARNING: Removing unreachable block (ram,0x001a1226) */

void CsrBtCmSmDeleteStoreLinkKeyReqHandler(int *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  void *__s;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  iVar3 = *param_1;
  uVar1 = *(undefined1 *)(iVar3 + 0xc);
  __s = (void *)CsrPmemAlloc(0x10);
  puVar4 = memset(__s,0,0x10);
  *puVar4 = 0xc12;
  if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
    uVar5 = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(puVar4 + 4) = uVar5;
  }
  *(undefined1 *)(puVar4 + 6) = uVar1;
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4);
  return;
}
