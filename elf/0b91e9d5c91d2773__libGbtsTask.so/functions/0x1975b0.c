// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 CsrPmemAlloc、CsrSchedMessagePut、__stack_chk_fail、ap_is_log_enable、get_log_level，使用字符串 "--dmInProgress %s line:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001975b0
// 地址：0x1975b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001975b0(undefined4 *param_1,uint param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 uStack_18;

  local_1c = __stack_chk_guard;
  if (CSR_BT_CM_IFACEQUEUE != param_2 && param_2 != 0) {
    puVar2 = (undefined2 *)CsrPmemAlloc(6);
    *puVar2 = 0x871b;
    puVar2[1] = param_3;
    puVar2[2] = 0xc;
    CsrSchedMessagePut(param_2,0x104,puVar2);
  }
  iVar3 = __stack_chk_guard;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)((int)param_1 + 0x139) = 0;
  *(undefined1 *)((int)param_1 + 0x13a) = 0;
  *(undefined1 *)((int)param_1 + 0x13b) = 0;
  *(undefined1 *)(param_1 + 0x4f) = 0;
  *(undefined1 *)((int)param_1 + 0x13d) = 0;
  *(undefined1 *)((int)param_1 + 0x13e) = 0;
  *(undefined1 *)((int)param_1 + 0x13f) = 0;
  iVar1 = __stack_chk_guard;
  if (local_1c != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"--dmInProgress %s line:%d","CsrBtCmDmRestoreQueueHandler",
                        0x150);
  }
  CsrBtCmDmUnlockQueueex(param_1);
  iVar3 = CsrMessageQueuePop(param_1 + 0xd,(int)&local_1c + 2,&uStack_18);
  if (iVar3 != 0) {
    CsrPmemFree(*param_1);
    *param_1 = uStack_18;
    CsrBtCmDmSignalHandler(param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
