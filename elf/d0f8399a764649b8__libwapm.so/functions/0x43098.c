// 功能：实现 StartTimer：初始化、分配或创建对象并建立所需关联；调用 webrtc::EventPosix::StartTimer、EventWrapper::Create、ThreadWrapper::CreateThread，使用字符串 "WebRtc_event_timer_thread"，根据条件分支处理，读写参数对象字段。
// 名称：StartTimer
// 地址：0x43098
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::StartTimer(bool, unsigned long) */

undefined4 webrtc::EventPosix::StartTimer(bool param_1,ulong param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 in_r2;
  int iVar4;
  int iVar5;
  int local_1c;

  uVar1 = (uint)param_1;
  iVar5 = *(int *)(uVar1 + 0x50);
  if (iVar5 == 0) {
    uVar2 = EventWrapper::Create();
    *(undefined4 *)(uVar1 + 0x54) = uVar2;
    piVar3 = (int *)ThreadWrapper::CreateThread(Run,uVar1,5,"WebRtc_event_timer_thread");
    *(char *)(uVar1 + 0x60) = (char)param_2;
    *(undefined4 *)(uVar1 + 100) = in_r2;
    iVar4 = *piVar3;
    *(int **)(uVar1 + 0x50) = piVar3;
    local_1c = iVar5;
    uVar2 = (**(code **)(iVar4 + 0xc))(piVar3,&local_1c);
  }
  else if (*(char *)(uVar1 + 0x60) == '\0') {
    *(undefined4 *)(uVar1 + 0x58) = 0;
    *(undefined4 *)(uVar1 + 100) = in_r2;
    (**(code **)(**(int **)(uVar1 + 0x54) + 8))();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
