// 功能：处理解码 DATA 开始：校验流状态，累计接收负载长度并与 content-length 比较，超限时记录日志并以 PROTOCOL_ERROR 重置流；随后按接收窗口余量自动发送流 WINDOW_UPDATE（补偿 padding）
// 名称：aws_h2_stream_on_decoder_data_begin
// 地址：0x442fc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_h2_stream_on_decoder_data_begin
          (undefined4 *param_1,int param_2,uint param_3,uint param_4,char param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int local_28;
  undefined4 uStack_24;
  uint local_1c;

  iVar2 = FUN_004409f8(param_2);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar2 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(s_get_h2_connection(stream)->base.channel_slot->channel)"
                     ,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x42b);
  }
  FUN_00440a90(&local_60,param_2,0);
  iVar2 = aws_h2err_failed(local_60,uStack_5c);
  if (iVar2 == 0) {
    if (*(char *)(param_2 + 0x11c) == '\x01') {
      if (*(char *)(param_2 + 0x11d) != '\0') {
        local_28 = param_3 - param_4;
        uStack_24 = 0;
        iVar2 = FUN_0043ffa2(*(undefined4 *)(param_2 + 0x128),*(undefined4 *)(param_2 + 300),
                             local_28,0,param_2 + 0x128);
        if (iVar2 != 0) {
          aws_h2err_from_aws_code(&local_50,5);
          FUN_00441bb4(param_1,param_2,local_50,uStack_4c);
          return param_1;
        }
        bVar9 = *(uint *)(param_2 + 300) <= *(uint *)(param_2 + 0x124);
        if (*(uint *)(param_2 + 0x124) == *(uint *)(param_2 + 300)) {
          bVar9 = *(uint *)(param_2 + 0x128) <= *(uint *)(param_2 + 0x120);
        }
        if (!bVar9) {
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x805), 1 < uVar3)) {
            pcVar6 = *(code **)*local_2c;
            uVar7 = *(undefined4 *)(param_2 + 0xc);
            uVar8 = *(undefined4 *)(param_2 + 8);
            uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
            (*pcVar6)(local_2c,2,0x805,
                      "id=%u connection=%p state=%s: Total received data payload=%llu has exceed the received content-length header, which=%lli. Closing malformed stream"
                      ,uVar7,uVar8,uVar4);
          }
          aws_h2err_from_h2_code(&local_48,1);
          FUN_00441bb4(param_1,param_2,local_48,uStack_44);
          return param_1;
        }
      }
      iVar2 = (int)param_3 >> 0x1f;
      iVar5 = *(int *)(param_2 + 0x104);
      bVar9 = *(uint *)(param_2 + 0x100) < param_3;
      if (((int)((iVar5 - iVar2) - (uint)bVar9) < 0 ==
           (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)bVar9))) || (param_3 == 0)) {
        uVar3 = *(uint *)(param_2 + 0x100);
        *(uint *)(param_2 + 0x100) = uVar3 - param_3;
        *(uint *)(param_2 + 0x104) = *(int *)(param_2 + 0x104) - (uint)(uVar3 < param_3);
        if (param_5 != '\x01') {
          if (*(char *)(*(int *)(param_2 + 8) + 0x40) == '\0') {
            local_1c = param_3;
          }
          else {
            local_1c = param_4;
          }
          if (local_1c != 0) {
            iVar2 = FUN_00442efc(param_2,local_1c);
            if (iVar2 != 0) {
              aws_h2err_from_last_error(param_1);
              return param_1;
            }
            local_34 = (int *)aws_logger_get();
            if ((local_34 != (int *)0x0) &&
               (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x805), 5 < uVar3)) {
              pcVar6 = *(code **)*local_34;
              uVar7 = *(undefined4 *)(param_2 + 0xc);
              uVar8 = *(undefined4 *)(param_2 + 8);
              uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
              (*pcVar6)(local_34,6,0x805,
                        "id=%u connection=%p state=%s: Automatically updating stream window by %u(%u due to padding)."
                        ,uVar7,uVar8,uVar4,local_1c,param_4);
            }
          }
        }
        *param_1 = 0;
        param_1[1] = 0;
      }
      else {
        local_30 = (int *)aws_logger_get();
        if ((local_30 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_30 + 4))(local_30,0x805), 1 < uVar3)) {
          pcVar6 = *(code **)*local_30;
          uVar7 = *(undefined4 *)(param_2 + 0xc);
          uVar8 = *(undefined4 *)(param_2 + 8);
          uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
          (*pcVar6)(local_30,2,0x805,
                    "id=%u connection=%p state=%s: DATA length=%u exceeds flow-control window=%lli",
                    uVar7,uVar8,uVar4,param_3,*(undefined4 *)(param_2 + 0x100),
                    *(undefined4 *)(param_2 + 0x104));
        }
        aws_h2err_from_h2_code(&local_40,3);
        FUN_00441bb4(param_1,param_2,local_40,uStack_3c);
      }
    }
    else {
      local_38 = (int *)aws_logger_get();
      if ((local_38 != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_38 + 4))(local_38,0x805), 1 < uVar3)) {
        pcVar6 = *(code **)*local_38;
        uVar7 = *(undefined4 *)(param_2 + 0xc);
        uVar8 = *(undefined4 *)(param_2 + 8);
        uVar4 = aws_h2_stream_state_to_str(*(undefined4 *)(param_2 + 0xf8));
        (*pcVar6)(local_38,2,0x805,"id=%u connection=%p state=%s: %s",uVar7,uVar8,uVar4,
                  "Malformed message, received DATA before main HEADERS");
      }
      aws_h2err_from_h2_code(&local_58,1);
      FUN_00441bb4(param_1,param_2,local_58,uStack_54);
    }
  }
  else {
    FUN_00441bb4(param_1,param_2,local_60,uStack_5c);
  }
  return param_1;
}
