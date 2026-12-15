// 功能：实现 at_sender_on_error：输出日志或调试信息；调用 block、CsrSchedTimerCancel、__stack_chk_fail、pthread_mutex_lock、pthread_mutex_unlock，操作全局量 DAT_0047dae0、DAT_0047dadc，根据条件分支处理，读写参数对象字段。
// 名称：at_sender_on_error
// 地址：0x12f444
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0012f46a) */
/* WARNING: Removing unreachable block (ram,0x0012f470) */

void at_sender_on_error(void)

{
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  int iVar5;

  iVar4 = __stack_chk_guard;
  if (DAT_0047dae0 != 0) {
    CsrSchedTimerCancel(DAT_0047dae0,0);
    DAT_0047dae0 = 0;
  }
  iVar2 = __stack_chk_guard;
  DAT_0047dadc = 0;
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0047dac0);
  piVar1 = DAT_0047dad8;
  if (DAT_0047dad8 == (int *)0x0) {
    DAT_0047dae4 = DAT_0047dad8;
    if (iVar2 == __stack_chk_guard) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047dac0);
      return;
    }
  }
  else {
    DAT_0047dad8 = (int *)*DAT_0047dad8;
    if (DAT_0047dad8 == (int *)0x0) {
      DAT_0047dae4 = DAT_0047dad8;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047dac0);
    }
    else {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0047dac0);
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
    iVar5 = piVar1[2];
    iVar4 = piVar1[1];
    *puVar3 = 0x1c;
    *(int *)(puVar3 + 4) = iVar5;
    *(int *)(puVar3 + 2) = iVar4;
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar3);
    DAT_0047dadc = 1;
    CsrPmemFree(piVar1);
    if (DAT_0047dae0 != 0) {
      CsrSchedTimerCancel(DAT_0047dae0,0);
      DAT_0047dae0 = 0;
    }
    DAT_0047dae0 = CsrSchedTimerSet(6000000,&DAT_0012f129,0);
    if (iVar2 == __stack_chk_guard) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
