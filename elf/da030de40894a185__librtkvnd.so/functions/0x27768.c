// 功能：实现 Heartbeat_init：初始化、分配或创建对象并建立所需关联；调用 bw_debug、Heartbeat_cleanup、FUN_000272ec、pthread_mutex_init、get_heartbeat_from_hardware，使用字符串 "Heartbeat_init already start"，并访问全局量 DAT_00049334，根据条件分支处理。
// 名称：Heartbeat_init
// 地址：0x27768
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void Heartbeat_init(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_1c;

  bVar1 = DAT_00049334;
  uVar3 = (uint)DAT_00049334;
  if (uVar3 != 0) {
    bw_debug(stdout,"Heartbeat_init already start");
    return;
  }
  bw_debug(stdout,"Heartbeat_init start");
  Heartbeat_cleanup();
  FUN_000272ec();
  pthread_mutex_init((pthread_mutex_t *)&DAT_00049338,(pthread_mutexattr_t *)0x0);
  DAT_00049334 = 1;
  DAT_00049354 = (ushort)bVar1;
  DAT_00049350 = uVar3;
  iVar2 = get_heartbeat_from_hardware();
  bw_debug(stdout,"Heartbeat_init res = %x",iVar2);
  if (iVar2 == 1) {
    local_1c = 0xfc9401;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00049338);
    if ((DAT_00041cf8 == -1) || (heartBeatLog == -1)) {
      heartBeatLog = 0;
      poll_init(0x271b9,1000);
    }
    else {
      poll_init(0x271b9);
    }
    poll_enable(1);
    userial_send_cmd_to_controller(&local_1c);
    heartbeatCmdCount = heartbeatCmdCount + 1;
    poll_timer_flush();
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049338);
  }
  else {
    Heartbeat_cleanup();
  }
  bw_debug(stdout,"Heartbeat_init end");
  return;
}
