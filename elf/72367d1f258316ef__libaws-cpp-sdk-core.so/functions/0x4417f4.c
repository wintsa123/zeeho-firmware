// 功能：重置流：锁内检查是否已发送重置且流仍活动，保存错误码、AWS 错误码和首次重置标记；已重置时记录忽略日志，否则调度流跨线程任务执行重置
// 名称：FUN_004417f4
// 地址：0x4417f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004417f4(int param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  bool bVar10;

  iVar2 = FUN_004409f8(param_1);
  bVar10 = false;
  FUN_00440a10(param_1);
  cVar1 = *(char *)(param_1 + 0x164);
  bVar9 = *(int *)(param_1 + 0x168) != 0;
  if ((cVar1 != '\x01') && (bVar9)) {
    bVar10 = *(char *)(param_1 + 0x154) == '\0';
    *(undefined1 *)(param_1 + 0x164) = 1;
    *(undefined4 *)(param_1 + 0x15c) = param_2;
    *(undefined4 *)(param_1 + 0x160) = param_3;
  }
  FUN_00440a50(param_1);
  if (bVar9) {
    if (((cVar1 != '\0') && (piVar3 = (int *)aws_logger_get(), piVar3 != (int *)0x0)) &&
       (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x805), 4 < uVar4)) {
      pcVar6 = *(code **)*piVar3;
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      uVar8 = *(undefined4 *)(param_1 + 8);
      uVar5 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
      (*pcVar6)(piVar3,5,0x805,"id=%u connection=%p state=%s: %s",uVar7,uVar8,uVar5,
                "Reset stream ignored. Reset stream has been called already.");
    }
    if (bVar10) {
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x805), 5 < uVar4)) {
        pcVar6 = *(code **)*piVar3;
        uVar7 = *(undefined4 *)(param_1 + 0xc);
        uVar8 = *(undefined4 *)(param_1 + 8);
        uVar5 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
        (*pcVar6)(piVar3,6,0x805,"id=%u connection=%p state=%s: %s",uVar7,uVar8,uVar5,
                  "Scheduling stream cross-thread work task");
      }
      FUN_0043fede(param_1 + 0x2c,1);
      aws_channel_schedule_task_now(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4),param_1 + 0xb8);
    }
    uVar5 = 0;
  }
  else if (param_4 == '\0') {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x805), 1 < uVar4)) {
      pcVar6 = *(code **)*piVar3;
      uVar7 = *(undefined4 *)(param_1 + 0xc);
      uVar8 = *(undefined4 *)(param_1 + 8);
      uVar5 = aws_h2_stream_state_to_str(*(undefined4 *)(param_1 + 0xf8));
      (*pcVar6)(piVar3,2,0x805,"id=%u connection=%p state=%s: %s",uVar7,uVar8,uVar5,
                "Reset stream failed. Stream is in initialized state, please activate the stream first."
               );
    }
    uVar5 = FUN_0043fe40(0x26);
  }
  else {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x805), 4 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,5,0x805,"id=%p: Stream not in process, nothing to cancel.",param_1);
    }
    uVar5 = 0;
  }
  return uVar5;
}
