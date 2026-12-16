// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、malloc、Rtk_Service_Vendorcmd_Hook、free，使用字符串 "host stack: heartbeat hw error: %d:%d:%d:%d "，并访问全局量 DAT_0003d7dc，根据条件分支处理。
// 名称：FUN_00020730
// 地址：0x20730
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_00020730(void)

{
  undefined2 *__ptr;
  int iVar1;
  undefined4 local_74;
  char acStack_70 [96];

  if (DAT_0003d7dc != '\0') {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d7e0);
    iVar1 = DAT_0003d7f8 + 1;
    DAT_0003d7f8 = iVar1;
    if (iVar1 < 3) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d7e0);
      if ((DAT_0003d7dc != '\0') && (__ptr = malloc(0xc), __ptr != (undefined2 *)0x0)) {
        *(undefined4 *)(__ptr + 2) = 0;
        *(undefined1 *)(__ptr + 1) = 0;
        *(undefined1 **)(__ptr + 4) = &LAB_00020810_1;
        *__ptr = 0xfc94;
        Rtk_Service_Vendorcmd_Hook(__ptr,0xffffffff);
        free(__ptr);
        poll_timer_flush();
      }
    }
    else {
      if (DAT_0003d7fc == 1) {
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d7e0);
        return;
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d7e0);
      usleep(1000);
      if (DAT_0003d7dc != '\0') {
        local_74 = CONCAT22(local_74._2_2_,0x5704);
        local_74 = CONCAT13(1,(undefined3)local_74);
        iVar1 = sprintf(acStack_70,"host stack: heartbeat hw error: %d:%d:%d:%d \n",0,0,
                        (uint)DAT_000361e0,iVar1);
        local_74._0_3_ = CONCAT12((char)iVar1 + '\x02',(undefined2)local_74);
        userial_recv_rawdata_hook(&local_74,iVar1 + 5);
        local_74 = 0xfc011004;
        userial_recv_rawdata_hook(&local_74,4);
        return;
      }
    }
  }
  return;
}
