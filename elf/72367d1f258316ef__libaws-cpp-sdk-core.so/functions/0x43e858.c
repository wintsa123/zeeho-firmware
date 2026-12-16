// 功能：编码 DATA 帧：校验流 ID 并按连接/流窗口和输出缓冲容量计算读取长度，从输入流读取 body 写入帧区（含可选 padding 和 END_STREAM 标志），扣减连接与流窗口；输出空间不足或读取停滞时记录日志并返回相应状态
// 名称：aws_h2_encode_data_frame
// 地址：0x43e858
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_h2_encode_data_frame
          (int param_1,undefined4 param_2,int param_3,char param_4,byte param_5,int *param_6,
          int *param_7,int *param_8,undefined1 *param_9,undefined1 *param_10)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char local_50 [4];
  uint local_4c;
  int local_48;
  uint local_44;
  int local_3c;
  undefined4 local_38;
  int *local_34;
  uint local_30;
  int *local_2c;
  int *local_28;
  uint local_24;
  byte local_1d;
  int local_1c;
  int local_18;
  byte local_11;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x146);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("body_stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x147);
  }
  if (param_8 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x148);
  }
  if (param_9 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("body_complete",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x149);
  }
  if (param_10 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("body_stalled",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x14a);
  }
  if (*param_6 < 1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("*stream_window_size_peer > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                     ,0x14b);
  }
  iVar2 = aws_h2_validate_stream_id(param_2);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  *param_9 = 0;
  *param_10 = 0;
  local_11 = 0;
  local_18 = 9;
  local_1c = 0;
  if (param_5 != 0) {
    local_11 = 8;
    local_18 = 10;
    local_1c = param_5 + 1;
  }
  local_24 = FUN_0043e210(*param_6,*param_7);
  iVar2 = FUN_0043e508(param_1,param_8,&local_38);
  if (iVar2 == 0) {
    local_38 = FUN_0043e210(local_38,local_24);
    iVar2 = FUN_0043e1f0(local_38,local_1c,&local_3c);
    if ((iVar2 == 0) && (local_3c != 0)) {
      aws_byte_buf_from_empty_array(&local_4c,param_8[1] + local_18 + *param_8,local_3c);
      iVar2 = aws_input_stream_read(param_3,&local_4c);
      if ((iVar2 != 0) || (iVar2 = aws_input_stream_get_status(param_3,local_50), iVar2 != 0)) {
        return 0xffffffff;
      }
      if (local_50[0] == '\0') {
        if ((local_4c < local_44) && (*param_10 = 1, local_4c == 0)) {
          local_28 = (int *)aws_logger_get();
          if ((local_28 != (int *)0x0) &&
             (uVar3 = (**(code **)(*local_28 + 4))(local_28,0x802), 3 < uVar3)) {
            (**(code **)*local_28)
                      (local_28,4,0x802,"id=%p Stream %u produced 0 bytes of body data",
                       *(undefined4 *)(param_1 + 4),param_2);
          }
          return 0;
        }
      }
      else {
        *param_9 = 1;
        if (param_4 != '\0') {
          local_11 = local_11 | 1;
        }
      }
      local_2c = (int *)aws_logger_get();
      if ((local_2c != (int *)0x0) &&
         (uVar3 = (**(code **)(*local_2c + 4))(local_2c,0x802), 5 < uVar3)) {
        if ((local_11 & 1) == 0) {
          pcVar4 = "";
        }
        else {
          pcVar4 = " END_STREAM";
        }
        (**(code **)*local_2c)
                  (local_2c,6,0x802,
                   "id=%p Encoding frame type=DATA stream_id=%u data_len=%zu stalled=%d%s",
                   *(undefined4 *)(param_1 + 4),param_2,local_4c,*param_10,pcVar4);
      }
      local_1d = 1;
      local_30 = local_4c + local_1c;
      FUN_0043e67a(0,param_2,local_30,local_11,param_8);
      if ((local_11 & 8) != 0) {
        bVar1 = aws_byte_buf_write_u8(param_8,param_5);
        local_1d = (local_1d & bVar1) != 0;
      }
      if (param_8[1] + *param_8 != local_48) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("output->buffer + output->len == body_sub_buf.buffer && \"Streamed DATA to wrong position\""
                         ,
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                         ,0x1af);
      }
      *param_8 = *param_8 + local_4c;
      if ((local_11 & 8) != 0) {
        bVar1 = aws_byte_buf_write_u8_n(param_8,0,param_5);
        local_1d = (local_1d & bVar1) != 0;
      }
      if (local_24 < local_30) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("payload_len <= min_window_size",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                         ,0x1b8);
      }
      *param_7 = *param_7 - local_30;
      *param_6 = *param_6 - local_30;
      if (local_1d != 1) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("writes_ok",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_frames.c"
                         ,0x1bc);
      }
      return 0;
    }
  }
  local_34 = (int *)aws_logger_get();
  if ((local_34 != (int *)0x0) && (uVar3 = (**(code **)(*local_34 + 4))(local_34,0x802), 5 < uVar3))
  {
    (**(code **)*local_34)
              (local_34,6,0x802,"id=%p Insufficient space to encode DATA for stream %u right now",
               *(undefined4 *)(param_1 + 4),param_2);
  }
  return 0;
}
