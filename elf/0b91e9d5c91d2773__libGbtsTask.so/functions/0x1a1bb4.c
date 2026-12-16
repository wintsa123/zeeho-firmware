// 功能：实现 CsrBtCmDmSmInitCfmHandler：初始化、分配或创建对象并建立所需关联；调用 block、CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmSmInitCfmHandler
// 地址：0x1a1bb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002884a0) */
/* WARNING: Removing unreachable block (ram,0x002884aa) */
/* WARNING: Removing unreachable block (ram,0x0028954e) */
/* WARNING: Removing unreachable block (ram,0x00289558) */
/* WARNING: Removing unreachable block (ram,0x001a1bf8) */

void CsrBtCmDmSmInitCfmHandler(int param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 *puVar4;

  iVar3 = __stack_chk_guard;
  if (*(byte *)(param_1 + 0x5c) < 4) {
    uVar1 = *(undefined2 *)(param_1 + 0xde);
    uVar2 = *(undefined2 *)(param_1 + 0xdc);
    puVar4 = (undefined2 *)CsrPmemAlloc(8);
    *(undefined1 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 3) = 0;
    *(undefined1 *)(puVar4 + 2) = 0;
    *(undefined1 *)((int)puVar4 + 5) = 0;
    *(undefined1 *)(puVar4 + 3) = 0;
    *(undefined1 *)((int)puVar4 + 7) = 0;
    puVar4[2] = uVar2;
    puVar4[3] = uVar1;
    *puVar4 = 0xc1e;
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    puVar4 = (undefined2 *)CsrPmemAlloc(4);
    *(undefined1 *)(puVar4 + 1) = 0;
    *(undefined1 *)((int)puVar4 + 3) = 0;
    *puVar4 = 0xc14;
    if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  CsrSchedMessagePut(DM_IFACEQUEUE,4,puVar4);
  return;
}
