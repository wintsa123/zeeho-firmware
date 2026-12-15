// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 pthread_mutex_lock、pthread_mutex_unlock、bw_debug、userial_send_cmd_to_controller、poll_timer_flush，使用字符串 "heartbeat_timed_out: heartbeatCmdCount = %d, …"，并访问全局量 DAT_00049334，根据条件分支处理。
// 名称：FUN_000271b8
// 地址：0x271b8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_000271b8(void)

{
  int iVar1;
  undefined4 local_80;
  undefined4 local_7c;
  char acStack_78 [100];

  local_80 = 0xfc9401;
  if (DAT_00049334 != '\0') {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00049338);
    DAT_00049350 = DAT_00049350 + 1;
    if (DAT_00049350 < 3) {
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
      if (DAT_00049334 != '\0') {
        heartbeatCmdCount = heartbeatCmdCount + 1;
        bw_debug(stdout,"heartbeat_timed_out: heartbeatCmdCount = %d, expected nextSeqNum = %d",
                 heartbeatCmdCount,DAT_00041cf4);
        userial_send_cmd_to_controller(&local_80,4);
        poll_timer_flush();
      }
    }
    else {
      if (DAT_00049354 == 1) {
        bw_debug(stdout,"Already cleanup, ignore.");
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
        return;
      }
      bw_debug(stdout,"heartbeat_timed_out: heartbeatCount = %d, expected nextSeqNum = %d",
               DAT_00049350,DAT_00041cf4);
      bw_debug(stdout,
               "heartbeat_timed_out, controller may be suspend! Now restart bluedroid stack\n");
      iVar1 = DAT_00049350;
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
      usleep(1000);
      if (DAT_00049334 != '\0') {
        local_7c = CONCAT22(local_7c._2_2_,0x5704);
        local_7c = CONCAT13(1,(undefined3)local_7c);
        iVar1 = snprintf(acStack_78,0x60,"host stack: heartbeat hw error: %d:%d:%d:%d \n",0,0,
                         (uint)DAT_00041cf4,iVar1);
        local_7c._0_3_ = CONCAT12((char)iVar1 + '\x02',(undefined2)local_7c);
        userial_recv_rawdata_hook(&local_7c,iVar1 + 5);
        local_7c = 0xfc011004;
        userial_recv_rawdata_hook(&local_7c,4);
        return;
      }
    }
  }
  return;
}
