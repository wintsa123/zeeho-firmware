// 功能：实现 CsrBtCmSmLockQueue：执行同步、等待或加解锁操作；调用 CsrMutexLock、ap_is_log_enable、get_log_level、__android_log_print、CsrMutexUnlock，使用字符串 "+++++ %s %d id=%04X cmMsgQueueRemain=%d +++++"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：CsrBtCmSmLockQueue
// 地址：0x1ae0a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmLockQueue(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  bool bVar5;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)*param_1;
  CsrMutexLock(param_1 + 0x5d);
  cmMsgQueueRemain = cmMsgQueueRemain + 1;
  uVar4 = 0;
  if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
    uVar4 = *(undefined2 *)*param_1;
  }
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634," +++++ %s %d id=%04X cmMsgQueueRemain=%d +++++ ",
                        "CsrBtCmSmLockQueue",0x2da,uVar4,cmMsgQueueRemain);
  }
  *(undefined1 *)((int)param_1 + 0x172) = 1;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,":: %s smInProgress %d","CsrBtCmSmLockQueue",
                        *(undefined1 *)((int)param_1 + 0x172));
  }
  CsrMutexUnlock(param_1 + 0x5d);
  bVar5 = iVar1 != __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x67) = *puVar3;
  if (bVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
