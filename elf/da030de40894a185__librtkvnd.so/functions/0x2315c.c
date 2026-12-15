// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 prctl、pthread_exit、sem_wait、pthread_mutex_lock、ListGetTop，使用字符串 "cmdready_thread"，并访问全局量 DAT_00049314，根据条件分支处理。
// 名称：FUN_0002315c
// 地址：0x2315c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_0002315c(void)

{
  undefined2 uVar1;
  void *__ptr;
  int iVar2;
  undefined4 uVar3;
  itimerspec local_38;

  prctl(0xf,"cmdready_thread",0,0,0);
  do {
    do {
      if (*(char *)(DAT_00049314 + 0x6c) == '\0') {
                    /* WARNING: Subroutine does not return */
        pthread_exit((void *)0x0);
      }
      sem_wait((sem_t *)(DAT_00049314 + 0x20));
      sem_wait((sem_t *)(DAT_00049314 + 0x30));
    } while (*(char *)(DAT_00049314 + 0x6c) == '\0');
    pthread_mutex_lock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
    __ptr = (void *)ListGetTop(DAT_00049314 + 0x44);
    if (__ptr == (void *)0x0) {
      pthread_mutex_unlock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
    }
    else {
      ListDeleteNode();
      pthread_mutex_unlock((pthread_mutex_t *)(DAT_00049314 + 0x4c));
      if (*(short *)((int)__ptr + 0xc) == -0x389) {
        *(undefined4 *)(DAT_00049314 + 0x1c) = *(undefined4 *)((int)__ptr + 8);
LAB_0002324e:
        bw_debug(stdout,"%s, transmit_command Opcode:%x","cmdready_thread");
      }
      else if (*(short *)((int)__ptr + 0xc) != -0x36c) goto LAB_0002324e;
      iVar2 = DAT_00049314;
      uVar3 = *(undefined4 *)((int)__ptr + 8);
      uVar1 = *(undefined2 *)((int)__ptr + 0xc);
      *(undefined4 *)(DAT_00049314 + 0x70) = *(undefined4 *)((int)__ptr + 0x14);
      *(undefined4 *)(iVar2 + 0x14) = uVar3;
      *(undefined2 *)(iVar2 + 0x74) = uVar1;
      if (*(timer_t *)(iVar2 + 0x40) == (timer_t)0xffffffff) {
        bw_debug(stdout,"OsStartTimer fail timer id error");
      }
      else {
        local_38.it_interval.tv_sec = 8;
        local_38.it_interval.tv_nsec = 0;
        local_38.it_value.tv_sec = 8;
        local_38.it_value.tv_nsec = 0;
        iVar2 = timer_settime(*(timer_t *)(iVar2 + 0x40),0,&local_38,(itimerspec *)0x0);
        if (iVar2 != 0) {
          bw_debug(stdout,"time_settime error!");
        }
      }
      rtk_vendor_cmd_to_fw
                (*(undefined2 *)((int)__ptr + 0xc),*(undefined1 *)((int)__ptr + 0xe),
                 *(undefined4 *)((int)__ptr + 0x10),&LAB_000232d4_1);
      if (*(char *)((int)__ptr + 0xe) != '\0') {
        free(*(void **)((int)__ptr + 0x10));
      }
    }
    free(__ptr);
  } while( true );
}
