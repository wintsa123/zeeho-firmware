// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、CsrPmemFree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001533c8
// 地址：0x1533c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001533c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 in_stack_00000008;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(4);
  *puVar2 = 0x202;
  *(undefined1 *)(puVar2 + 1) = *(undefined1 *)(param_1 + 0x28);
  CsrSchedMessagePut(CSR_BT_MAPC_IFACEQUEUE,300,puVar2,&CSR_BT_MAPC_IFACEQUEUE,param_2,param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(in_stack_00000008);
  return;
}
