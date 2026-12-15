// 功能：实现 CsrBtBslSendBslServiceSearchResultInd：查询、读取或获取所需数据；调用 block、CsrPmemAlloc、memset、memcpy、CsrStrDup，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtBslSendBslServiceSearchResultInd
// 地址：0x1bb598
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x001bad70) */

void CsrBtBslSendBslServiceSearchResultInd(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  void *__src;
  int iVar5;

  iVar2 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xa8);
  *puVar3 = 0x8006;
  uVar4 = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  uVar1 = *(undefined2 *)(param_1 + 0xe4);
  *(undefined1 *)(puVar3 + 6) = 0;
  __src = *(void **)(param_1 + 0xbc);
  puVar3[7] = uVar1;
  if (__src == (void *)0x0) {
    memset(puVar3 + 8,0,0x98);
  }
  else {
    memcpy(puVar3 + 8,__src,0x98);
    uVar4 = CsrStrDup(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 8));
    iVar5 = *(int *)(param_1 + 0xbc);
    *(undefined4 *)(puVar3 + 0xc) = uVar4;
    uVar4 = CsrStrDup(*(undefined4 *)(iVar5 + 0xc));
    iVar5 = *(int *)(param_1 + 0xbc);
    *(undefined4 *)(puVar3 + 0xe) = uVar4;
    uVar4 = CsrStrDup(*(undefined4 *)(iVar5 + 0x8c));
    iVar5 = *(int *)(param_1 + 0xbc);
    *(undefined4 *)(puVar3 + 0x4e) = uVar4;
    uVar4 = CsrStrDup(*(undefined4 *)(iVar5 + 0x94));
    *(undefined4 *)(puVar3 + 0x52) = uVar4;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0xdc),0x112,puVar3);
  return;
}
