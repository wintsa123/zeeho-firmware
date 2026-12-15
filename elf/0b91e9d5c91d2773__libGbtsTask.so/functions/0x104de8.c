// 功能：实现 changeLowPowerMode：处理相关业务逻辑；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：changeLowPowerMode
// 地址：0x104de8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void changeLowPowerMode(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;

  iVar1 = __stack_chk_guard;
  if (param_2 == 0) {
    uVar4 = 0;
  }
  else if (param_2 == 1) {
    uVar4 = 2;
  }
  else {
    uVar4 = 4;
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  iVar2 = __stack_chk_guard;
  puVar3[1] = uVar4;
  *puVar3 = 5;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar3);
  return;
}
