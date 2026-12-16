// 功能：初始化 H1 响应编码消息：acquire body 流、保存校验状态，读取状态码并保证 0..999，格式化三位状态码和标准原因短语，按状态码计算 204/1xx/304 无体标志，调用头分帧校验后写入状态行与头块；失败时清理
// 名称：aws_h1_encoder_message_init_from_response
// 地址：0x43063c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_h1_encoder_message_init_from_response
          (void *param_1,undefined4 param_2,undefined4 param_3,char param_4,undefined4 param_5)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  char *local_30;
  int local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  byte local_1d;
  undefined4 local_1c;
  undefined1 local_15;
  uint local_14;

  cVar1 = FUN_0042f6e4(param_5);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_linked_list_is_valid(pending_chunk_list)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x15f);
  }
  memset(param_1,0,0x30);
  uVar3 = aws_http_message_get_body_stream(param_3);
  uVar3 = aws_input_stream_acquire(uVar3);
  *(undefined4 *)((int)param_1 + 0x10) = uVar3;
  *(undefined4 *)((int)param_1 + 0x14) = param_5;
  aws_http_version_to_str(&local_28,2);
  local_14 = aws_http_message_get_response_status(param_3,&local_2c);
  if (local_14 == 0) {
    if ((local_2c < 0) || (999 < local_2c)) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("status_int >= 0 && status_int <= 999",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                       ,0x16f);
    }
    local_30 = "ken provider to read config from ";
    snprintf((char *)&local_30,4,"%03d",local_2c);
    aws_byte_cursor_from_c_str(&local_38,&local_30);
    uVar3 = aws_http_status_text(local_2c);
    aws_byte_cursor_from_c_str(&local_40,uVar3);
    if ((local_2c == 0xcc) || (local_2c - 100U < 100)) {
      local_15 = 1;
    }
    else {
      local_15 = 0;
    }
    local_14 = FUN_0042f944(param_1,param_3,&local_44,param_4 != '\0' || local_2c == 0x130,local_15)
    ;
    if (local_14 == 0) {
      local_48 = 4;
      uVar4 = FUN_0042f616(local_28,4,&local_48);
      local_14 = local_14 | uVar4;
      uVar4 = FUN_0042f616(local_38,local_48,&local_48);
      local_14 = local_14 | uVar4;
      uVar4 = FUN_0042f616(local_40,local_48,&local_48);
      local_14 = local_14 | uVar4;
      local_1c = 2;
      local_4c = local_48;
      uVar4 = FUN_0042f616(local_44,local_48,&local_4c);
      local_14 = local_14 | uVar4;
      uVar4 = FUN_0042f616(local_1c,local_4c,&local_4c);
      local_14 = local_14 | uVar4;
      if (local_14 == 0) {
        aws_byte_buf_init(param_1,param_2,local_4c);
        local_1d = 1;
        bVar2 = aws_byte_buf_write_from_whole_cursor(param_1,local_28,uStack_24);
        local_1d = (local_1d & bVar2) != 0;
        bVar2 = aws_byte_buf_write_u8(param_1,0x20);
        local_1d = (local_1d & bVar2) != 0;
        bVar2 = aws_byte_buf_write_from_whole_cursor(param_1,local_38,uStack_34);
        local_1d = (local_1d & bVar2) != 0;
        bVar2 = aws_byte_buf_write_u8(param_1,0x20);
        local_1d = (local_1d & bVar2) != 0;
        bVar2 = aws_byte_buf_write_from_whole_cursor(param_1,local_40,uStack_3c);
        local_1d = (local_1d & bVar2) != 0;
        bVar2 = FUN_00430104(param_1);
        local_1d = (local_1d & bVar2) != 0;
        uVar3 = aws_http_message_get_const_headers(param_3);
        FUN_00430168(param_1,uVar3);
        bVar2 = FUN_00430104(param_1);
        local_1d = (local_1d & bVar2) != 0;
        if ((bool)local_1d) {
          return 0;
        }
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("wrote_all",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                         ,0x1a5);
      }
    }
    aws_h1_encoder_message_clean_up(param_1);
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_0042f4e8(0x807);
  }
  return uVar3;
}
