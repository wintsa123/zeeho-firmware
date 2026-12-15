// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：goc_queue_enqueue
// 地址：0x2c1560
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void goc_queue_enqueue(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  if (param_1 < 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"goc_queue_enqueue qid < 0");
    }
  }
  else if (param_1 < 0x33) {
    if ((&DAT_00486478)[param_1] != 0) {
      puVar2 = (undefined4 *)CsrPmemAlloc(0x10);
      puVar2[3] = param_2;
      puVar2[2] = param_1;
      iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00486430);
      if (((iVar3 != 0) && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
         (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"put msg lock error\n");
      }
      *DAT_00478518 = puVar2;
      puVar2[1] = DAT_00478518;
      DAT_00478518 = puVar2;
      *puVar2 = &DAT_00478514;
      iVar3 = pthread_cond_signal((pthread_cond_t *)&DAT_00486448);
      if (((iVar3 != 0) && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
         (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"put msg cond_signal error\n");
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486430);
      uVar4 = 0;
      goto LAB_002c15c6;
    }
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"goc_queue_enqueue handler is null\n");
      uVar4 = 0xffffffff;
      goto LAB_002c15c6;
    }
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"qid more than sequen qid %d",param_1);
      uVar4 = 0xffffffff;
      goto LAB_002c15c6;
    }
  }
  uVar4 = 0xffffffff;
LAB_002c15c6:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
