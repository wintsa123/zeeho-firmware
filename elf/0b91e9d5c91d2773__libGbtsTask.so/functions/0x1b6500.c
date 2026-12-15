// 功能：实现 CsrBtCmSdsRegisterReqHandler：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail、CsrPmemAlloc、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmSdsRegisterReqHandler
// 地址：0x1b6500
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdsRegisterReqHandler(int *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined4 uVar6;
  int iVar7;

  iVar3 = __stack_chk_guard;
  iVar7 = *param_1;
  uVar1 = *(undefined2 *)(iVar7 + 10);
  *(undefined2 *)(param_1 + 0x5c) = *(undefined2 *)(iVar7 + 2);
  *(undefined2 *)(param_1 + 0x69) = uVar1;
  iVar4 = __stack_chk_guard;
  uVar1 = CSR_BT_CM_IFACEQUEUE;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar2 = *(undefined2 *)(iVar7 + 8);
  uVar6 = *(undefined4 *)(iVar7 + 4);
  puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)((int)puVar5 + 3) = 0;
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(puVar5 + 2) = 0;
  *(undefined1 *)((int)puVar5 + 5) = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  *(undefined1 *)((int)puVar5 + 7) = 0;
  *(undefined1 *)(puVar5 + 4) = 0;
  *(undefined1 *)((int)puVar5 + 9) = 0;
  *(undefined1 *)(puVar5 + 5) = 0;
  *(undefined1 *)((int)puVar5 + 0xb) = 0;
  puVar5[1] = uVar1;
  *(undefined4 *)(puVar5 + 4) = uVar6;
  puVar5[3] = uVar2;
  *puVar5 = 0x800;
  if (iVar4 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(SDP_IFACEQUEUE,7,puVar5);
  return;
}
