// 功能：实现 CsrBtScBondReqIdlePostLisbonS：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtCmPutMessageDownstream，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtScBondReqIdlePostLisbonS
// 地址：0x184098
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScBondReqIdlePostLisbonS(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = *(int *)(param_1 + 0x20);
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x38;
  uVar4 = *(undefined4 *)(iVar5 + 8);
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(iVar5 + 4);
  *(undefined4 *)(puVar3 + 4) = uVar4;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtCmPutMessageDownstream(puVar3);
  return;
}
