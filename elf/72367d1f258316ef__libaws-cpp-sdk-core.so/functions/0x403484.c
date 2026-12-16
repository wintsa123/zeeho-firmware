// 功能：初始化 event stream 消息：计算 headers 长度，aws_byte_buf_init 分配消息缓冲，写 prelude（total_len/headers_len/prelude_crc）并复制 headers 字节。
// 名称：aws_event_stream_message_init
// 地址：0x403484
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_message_init(int *param_1,int param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("message",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x148);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("alloc",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x149);
  }
  if (param_4 == (uint *)0x0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *param_4;
  }
  uVar1 = aws_event_stream_compute_headers_required_buffer_len(param_3);
  if (uVar1 < 0x20001) {
    uVar6 = uVar5 + uVar1 + 0x10;
    if ((uVar6 < uVar1) || (uVar6 < uVar5)) {
      uVar2 = FUN_00402330(5);
    }
    else if (uVar6 < 0x1000001) {
      *param_1 = param_2;
      aws_byte_buf_init(param_1 + 1,*param_1,uVar6);
      aws_byte_buf_write_be32(param_1 + 1,uVar6);
      aws_byte_buf_write_be32(param_1 + 1,uVar1);
      uVar2 = aws_checksums_crc32(param_1[2],param_1[1],0);
      iVar4 = param_1[2];
      iVar7 = param_1[1];
      iVar8 = param_1[1];
      aws_byte_buf_write_be32(param_1 + 1,uVar2);
      if ((uVar1 == 0) ||
         (iVar3 = aws_event_stream_write_headers_to_buffer_safe(param_3,param_1 + 1), iVar3 == 0)) {
        if (param_4 != (uint *)0x0) {
          aws_byte_buf_write_from_whole_buffer
                    (param_1 + 1,*param_4,param_4[1],param_4[2],param_4[3]);
        }
        uVar2 = aws_checksums_crc32(iVar7 + iVar4,param_1[1] - iVar8,uVar2);
        aws_byte_buf_write_be32(param_1 + 1,uVar2);
        uVar2 = 0;
      }
      else {
        aws_event_stream_message_clean_up(param_1);
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = FUN_00402330(0x1002);
    }
  }
  else {
    uVar2 = FUN_00402330(0x1002);
  }
  return uVar2;
}
