// 功能：实现 Start_WatchDog_Thread：初始化、分配或创建对象并建立所需关联；调用 ap_is_log_enable、get_log_level、__android_log_print、pthread_attr_init、pthread_attr_setdetachstate，使用字符串 "watchdog not start"，并访问全局量 DAT_00478734，根据条件分支处理。
// 名称：Start_WatchDog_Thread
// 地址：0xea6a4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Start_WatchDog_Thread(void)

{
  int iVar1;
  pthread_t local_3c;
  pthread_attr_t pStack_38;
  int local_14;

  local_3c = 0;
  local_14 = __stack_chk_guard;
  if (DAT_00478734 == 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"watchdog not start");
    }
  }
  else {
    DAT_00478750 = 0;
    pthread_attr_init(&pStack_38);
    pthread_attr_setdetachstate(&pStack_38,1);
    iVar1 = pthread_create(&local_3c,&pStack_38,(__start_routine *)&LAB_000ea3d0_1,(void *)0x0);
    pthread_attr_destroy(&pStack_38);
    if (iVar1 != 0) {
      iVar1 = ap_is_log_enable();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_002fd634,"create watchdog thread fail,restart");
      }
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    CsrSchedTimerSet(&DAT_001e8480,&LAB_000ea674_1,0,0);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
