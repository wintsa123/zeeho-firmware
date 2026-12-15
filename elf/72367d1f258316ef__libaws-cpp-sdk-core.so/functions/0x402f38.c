// 功能：安全写 headers：断言 headers 与目标 buffer 参数，调用 aws_event_stream_compute_headers_required_buffer_len 计算长度，分配/检查后写入各 header；失败返回错误。
// 名称：aws_event_stream_write_headers_to_buffer_safe
// 地址：0x402f38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_write_headers_to_buffer_safe(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *local_14;
  uint local_10;
  uint local_c;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_00595960,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0xa0);
  }
  if ((param_1 != 0) && (iVar2 = FUN_00402828(param_1), iVar2 != 0)) {
    local_10 = FUN_00402828(param_1);
    for (local_c = 0; local_c < local_10; local_c = local_c + 1) {
      local_14 = (undefined1 *)0x0;
      FUN_004028f0(param_1,&local_14,local_c);
      cVar1 = aws_byte_buf_write_u8(param_2,*local_14);
      if (cVar1 != '\x01') {
        uVar3 = FUN_00402330(0x1001);
        return uVar3;
      }
      cVar1 = aws_byte_buf_write(param_2,local_14 + 1,*local_14);
      if (cVar1 != '\x01') {
        uVar3 = FUN_00402330(0x1001);
        return uVar3;
      }
      cVar1 = aws_byte_buf_write_u8(param_2,*(uint *)(local_14 + 0x80) & 0xff);
      if (cVar1 != '\x01') {
        uVar3 = FUN_00402330(0x1001);
        return uVar3;
      }
      switch(*(undefined4 *)(local_14 + 0x80)) {
      case 0:
      case 1:
        break;
      case 2:
      case 3:
      case 4:
      case 5:
      case 8:
      case 9:
        cVar1 = aws_byte_buf_write(param_2,local_14 + 0x84,*(undefined2 *)(local_14 + 0x94));
        if (cVar1 != '\x01') {
          uVar3 = FUN_00402330(0x1001);
          return uVar3;
        }
        break;
      case 6:
      case 7:
        cVar1 = aws_byte_buf_write_be16(param_2,*(undefined2 *)(local_14 + 0x94));
        if (cVar1 != '\x01') {
          uVar3 = FUN_00402330(0x1001);
          return uVar3;
        }
        cVar1 = aws_byte_buf_write(param_2,*(undefined4 *)(local_14 + 0x84),
                                   *(undefined2 *)(local_14 + 0x94));
        if (cVar1 != '\x01') {
          uVar3 = FUN_00402330(0x1001);
          return uVar3;
        }
        break;
      default:
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("false && !\"Unknown header type!\"",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                         ,0xce);
      }
    }
  }
  return 0;
}
