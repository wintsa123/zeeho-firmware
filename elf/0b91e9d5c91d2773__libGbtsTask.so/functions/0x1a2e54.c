// 功能：实现 CsrBtCmDmBondingCfm：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmDmBondingCfm
// 地址：0x1a2e54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmBondingCfm(int param_1,undefined4 *param_2,undefined1 param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined4 uVar5;

  iVar2 = __stack_chk_guard;
  puVar4 = (undefined2 *)CsrPmemAlloc(0x14);
  *puVar4 = 0x3d2;
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar4 + 9) = param_3;
  uVar1 = CSR_BT_CM_IFACEQUEUE;
  puVar4[8] = 0;
  puVar4[1] = uVar1;
  uVar5 = param_2[1];
  *(undefined4 *)(puVar4 + 4) = *param_2;
  *(undefined4 *)(puVar4 + 6) = uVar5;
  *(undefined1 *)(puVar4 + 2) = 0;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 0x5ba),4,puVar4);
  return;
}
