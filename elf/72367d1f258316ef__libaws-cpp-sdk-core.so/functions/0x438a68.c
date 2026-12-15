// 功能：发送 GOAWAY：按参数构造带错误码与调试数据的 GOAWAY 帧，锁内把帧加入发送队列，首次有待发帧时调度跨线程任务；连接已关闭则释放帧并记录日志
// 名称：FUN_00438a68
// 地址：0x438a68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00438a68(int param_1,int param_2,char param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;

  iVar2 = FUN_00434e7a(*(undefined4 *)(param_1 + 0x18),param_2,param_3,param_4);
  FUN_00434154(param_1);
  if (*(char *)(param_1 + 0x2ac) == '\x01') {
    cVar1 = *(char *)(param_1 + 0x2a4);
    *(undefined1 *)(param_1 + 0x2a4) = 1;
    FUN_004334f0(param_1 + 0x294,iVar2 + 0x10);
    FUN_00434194(param_1);
    if ((param_3 != '\0') && (param_2 != 0)) {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 4 < uVar4)) {
        pcVar6 = *(code **)*piVar3;
        uVar5 = aws_http2_error_code_to_str(param_2);
        (*pcVar6)(piVar3,5,0x801,
                  "id=%p: Send goaway with allow more streams on and non-zero error code %s(0x%x)",
                  param_1,uVar5,param_2);
      }
    }
    if (cVar1 != '\x01') {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 5 < uVar4)) {
        (**(code **)*piVar3)(piVar3,6,0x801,"id=%p: %s",param_1,"Scheduling cross-thread work task")
        ;
      }
      aws_channel_schedule_task_now(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4),param_1 + 0x50);
    }
  }
  else {
    FUN_00434194(param_1);
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 4 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,5,0x801,"id=%p: %s",param_1,
                 "Goaway not sent, connection is closed or closing.");
    }
    aws_mem_release(*(undefined4 *)(param_1 + 0x18),iVar2);
  }
  return;
}
