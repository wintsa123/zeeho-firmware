// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：msbc_queue_enqueue
// 地址：0x2f0140
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void msbc_queue_enqueue(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  void *__s;
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char local_54 [40];
  int local_2c;

  local_2c = __stack_chk_guard;
  __s = (void *)CsrPmemAlloc(0x18);
  puVar1 = memset(__s,0,0x18);
  if (((puVar1 == (undefined4 *)0x0) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
     (iVar2 = get_log_level(), 0 < iVar2)) {
    __android_log_print(6,&DAT_002fd634,"@@ %s","msbc enqueue error");
  }
  if (param_2 < 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"goc_queue_enqueue qid < 0");
    }
  }
  else if (param_2 < 0xb) {
    if ((&DAT_004892c0)[param_2] != 0) {
      puVar1[5] = param_4;
      puVar1[2] = param_3;
      puVar1[4] = param_1;
      puVar1[3] = param_2;
      local_54[0] = '\0';
      local_54[1] = '\0';
      local_54[2] = '\0';
      local_54[3] = '\0';
      local_54[4] = '\0';
      local_54[5] = '\0';
      local_54[6] = '\0';
      local_54[7] = '\0';
      local_54[8] = '\0';
      local_54[9] = '\0';
      local_54[10] = '\0';
      local_54[0xb] = '\0';
      local_54[0xc] = '\0';
      local_54[0xd] = '\0';
      local_54[0xe] = '\0';
      local_54[0xf] = '\0';
      local_54[0x10] = '\0';
      local_54[0x11] = '\0';
      local_54[0x12] = '\0';
      local_54[0x13] = '\0';
      local_54[0x14] = '\0';
      local_54[0x15] = '\0';
      local_54[0x16] = '\0';
      local_54[0x17] = '\0';
      local_54[0x18] = '\0';
      local_54[0x19] = '\0';
      local_54[0x1a] = '\0';
      local_54[0x1b] = '\0';
      local_54[0x1c] = '\0';
      local_54[0x1d] = '\0';
      local_54[0x1e] = '\0';
      local_54[0x1f] = '\0';
      local_54[0x20] = '\0';
      local_54[0x21] = '\0';
      local_54[0x22] = '\0';
      local_54[0x23] = '\0';
      local_54[0x24] = 0;
      sprintf(local_54,"%s-qid:%d","msbc_queue_enqueue",param_2);
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_00489268);
      if (iVar2 == 0) {
        DAT_00489280 = DAT_00489280 + 1;
        *DAT_00478718 = puVar1;
        puVar1[1] = DAT_00478718;
        DAT_00478718 = puVar1;
        *puVar1 = &DAT_00478714;
        iVar2 = pthread_cond_signal((pthread_cond_t *)&DAT_00489288);
        if (((iVar2 != 0) && (iVar2 = ap_is_log_enable(), iVar2 != 0)) &&
           (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"put msg cond_signal error\n");
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00489268);
      }
      else {
        iVar2 = ap_is_log_enable();
        if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
          __android_log_print(6,&DAT_002fd634,"put msg lock error\n");
          uVar3 = 0;
          goto LAB_002f01d8;
        }
      }
      uVar3 = 0;
      goto LAB_002f01d8;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"goc_queue_enqueue handler is null\n");
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"qid more than sequen qid %d",param_2);
    }
  }
  uVar3 = 0xffffffff;
  if (param_4 != 0) {
    CsrPmemFree(param_4);
    uVar3 = 0xffffffff;
  }
LAB_002f01d8:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
