// 功能：实现 CsrBtSdUtilGo2Idle：处理相关业务逻辑；调用 CsrPmemAlloc、ap_is_log_enable、get_log_level、__android_log_print、CsrSchedMessagePut，使用字符串 "Changing mainInst->appState state from %d to …"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtSdUtilGo2Idle
// 地址：0x192814
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilGo2Idle(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(2);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Changing mainInst->appState state from %d to %d",
                        *(undefined1 *)(param_1 + 8),0);
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *puVar2 = 0x100;
  CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x11e,puVar2);
  iVar3 = __stack_chk_guard;
  *(undefined1 *)(param_1 + 10) = 1;
  if (iVar1 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
