// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：sbc_queue_enqueue
// 地址：0x2c1cc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_queue_enqueue(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)CsrPmemAlloc(0x14);
  if (((puVar2 == (undefined4 *)0x0) && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
     (iVar3 = get_log_level(), 0 < iVar3)) {
    __android_log_print(6,&DAT_002fd634,"@@ %s","sbc enqueue error");
  }
  puVar2[3] = param_1;
  puVar2[4] = param_3;
  puVar2[2] = param_2;
  iVar3 = get_time_s();
  if (DAT_004865bc == 0) {
    DAT_004865c0 = param_2 + DAT_004865c0;
    DAT_004865bc = iVar3;
  }
  else {
    DAT_004865c0 = DAT_004865c0 + param_2;
    if (0 < iVar3 - DAT_004865bc) {
      iVar4 = ap_is_log_enable();
      if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
        uVar5 = __aeabi_idiv(DAT_004865c0,iVar3 - DAT_004865bc);
        __android_log_print(4,&DAT_002fd634,"%s %ld B/s len:%d","enqueue",uVar5,param_2);
      }
      DAT_004865c0 = 0;
      DAT_004865bc = iVar3;
    }
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00486548);
  if (iVar3 == 0) {
    DAT_00486560 = DAT_00486560 + 1;
    *DAT_0047852c = puVar2;
    puVar2[1] = DAT_0047852c;
    DAT_0047852c = puVar2;
    *puVar2 = &DAT_00478528;
    iVar3 = pthread_cond_signal((pthread_cond_t *)&DAT_00486568);
    if (((iVar3 != 0) && (iVar3 = ap_is_log_enable(), iVar3 != 0)) &&
       (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"put msg cond_signal error\n");
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00486548);
  }
  else {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      __android_log_print(6,&DAT_002fd634,"put msg lock error\n");
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
