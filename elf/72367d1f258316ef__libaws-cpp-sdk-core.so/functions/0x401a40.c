// 功能：调度延迟任务：分配 TaskWrapper，保存用户 std::function 并按 delay 转换时间，调用 aws_channel_task_init 与 GetSlot/aws_channel_schedule_task_future 安排到通道事件循环。
// 名称：ScheduleTask
// 地址：0x401a40
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Io::ChannelHandler::ScheduleTask(std::function<void (Aws::Crt::Io::TaskStatus)>&&,
   std::chrono::duration<long long, std::ratio<1ll, 1000000000ll> >) */

void Aws::Crt::Io::ChannelHandler::ScheduleTask
               (ChannelHandler *param_1,function *param_2,undefined4 param_3,undefined4 param_4)

{
  TaskWrapper *pTVar1;
  type *ptVar2;
  int iVar3;
  function<void(Aws::Crt::Io::TaskStatus)> *this;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 local_30;
  undefined4 uStack_2c;
  function *local_28;
  ChannelHandler *local_24;
  longlong local_20;
  TaskWrapper *local_14;

  local_30 = param_3;
  uStack_2c = param_4;
  local_28 = param_2;
  local_24 = param_1;
  local_14 = New<Aws::Crt::Io::TaskWrapper>(*(aws_allocator **)(param_1 + 0x14));
  this = (function<void(Aws::Crt::Io::TaskStatus)> *)(local_14 + 0x44);
  ptVar2 = std::move<std::function<void(Aws::Crt::Io::TaskStatus)>&>(local_28);
  std::function<void(Aws::Crt::Io::TaskStatus)>::operator=(this,(function *)ptVar2);
  *(undefined4 *)(local_14 + 0x40) = *(undefined4 *)(local_24 + 0x14);
  aws_channel_task_init(local_14,0x401a0f,local_14,"cpp-crt-custom-channel-handler-task");
  local_20 = 0;
  iVar3 = GetSlot(local_24);
  aws_channel_current_clock_time(*(undefined4 *)(iVar3 + 4),&local_20);
  iVar3 = GetSlot(local_24);
  pTVar1 = local_14;
  uVar4 = *(undefined4 *)(iVar3 + 4);
  lVar5 = std::chrono::duration<long_long,std::ratio<1ll,1000000000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000000000ll>> *)&local_30);
  aws_channel_schedule_task_future
            (uVar4,pTVar1,(int)(lVar5 + local_20),(int)((ulonglong)(lVar5 + local_20) >> 0x20));
  return;
}
