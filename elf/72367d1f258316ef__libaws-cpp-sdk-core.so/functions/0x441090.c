// 功能：执行流跨线程工作：状态为已关闭时记录并忽略；否则在锁内取走待发送窗口增量、重置错误和待写队列，解锁后发送 WINDOW_UPDATE、累加出站窗口、按需发送 RST_STREAM，把写队列挂回并把流加入连接活动队列，最后尝试写出帧并释放流引用
// 名称：FUN_00441090
// 地址：0x441090
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00441090(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_50;
  undefined4 local_4c;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  int *local_30;
  char local_29;
  uint local_28;
  char local_21;
  int local_20;
  int local_1c;

  local_1c = param_2;
  if (param_3 == 0) {
    local_20 = FUN_004409f8(param_2);
    iVar2 = aws_h2_stream_get_state(local_1c);
    if (iVar2 == 6) {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x805), 5 < uVar3)) {
        pcVar5 = *(code **)*local_30;
        uVar6 = *(undefined4 *)(local_1c + 0xc);
        uVar7 = *(undefined4 *)(local_1c + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(local_1c + 0xf8));
        (*pcVar5)(local_30,6,0x805,"id=%u connection=%p state=%s: %s",uVar6,uVar7,uVar4,
                  "Stream closed before cross thread work task runs, ignoring everything was sent by user."
                 );
      }
    }
    else {
      iVar2 = aws_h2_stream_get_state(local_1c);
      local_21 = iVar2 == 5;
      FUN_004401b4(auStack_48);
      FUN_00440a10(local_1c);
      *(undefined1 *)(local_1c + 0x154) = 0;
      local_28 = *(uint *)(local_1c + 0x158);
      *(undefined4 *)(local_1c + 0x158) = 0;
      local_29 = *(char *)(local_1c + 0x164);
      local_38 = *(undefined4 *)(local_1c + 0x15c);
      uStack_34 = *(undefined4 *)(local_1c + 0x160);
      FUN_004406bc(auStack_48,local_1c + 0x16c);
      FUN_00440a50(local_1c);
      if (((local_28 != 0) && (local_21 != '\x01')) &&
         (iVar2 = FUN_00440bec(local_1c,local_28), iVar2 != 0)) {
        uVar4 = aws_last_error();
        aws_h2_connection_shutdown_due_to_write_err(local_20,uVar4);
      }
      uVar3 = *(uint *)(local_1c + 0x100);
      *(uint *)(local_1c + 0x100) = local_28 + uVar3;
      *(uint *)(local_1c + 0x104) = *(int *)(local_1c + 0x104) + (uint)CARRY4(local_28,uVar3);
      if (local_29 != '\0') {
        FUN_00441bb4(&local_50,local_1c,local_38,uStack_34);
        iVar2 = aws_h2err_failed(local_50,local_4c);
        if (iVar2 != 0) {
          aws_h2_connection_shutdown_due_to_write_err(local_20,local_4c);
        }
      }
      if ((*(char *)(local_1c + 0x130) != '\0') &&
         (cVar1 = FUN_004400bc(auStack_48), cVar1 != '\x01')) {
        FUN_0044037c(local_1c + 0xb0);
        FUN_00440430(local_20 + 0x1a4,local_1c + 0xb0);
        *(undefined1 *)(local_1c + 0x130) = 0;
      }
      FUN_0044081c(local_1c + 0x10c,auStack_48);
      aws_h2_try_write_outgoing_frames(local_20);
    }
  }
  aws_http_stream_release(local_1c);
  return;
}
