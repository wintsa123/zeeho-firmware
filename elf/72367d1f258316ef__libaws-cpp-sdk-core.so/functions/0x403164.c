// 功能：从缓冲区解析 headers 列表：校验 headers/buffer 及长度上限 0x20001，用 ByteCursor 逐项读取 name_len/name/type/value 并构造 aws_event_stream_header_value_pair 加入列表。
// 名称：aws_event_stream_read_headers_from_buffer
// 地址：0x403164
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_read_headers_from_buffer(int param_1,int param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_c0 [12];
  uint local_b4;
  int local_b0;
  int local_ac;
  char local_a8;
  undefined1 auStack_a7 [127];
  undefined4 local_28;
  int local_24 [4];
  ushort local_14 [2];
  uint local_10;
  int local_c;

  local_b4 = param_3;
  local_b0 = param_2;
  local_ac = param_1;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0xeb);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("buffer",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0xec);
  }
  if (param_3 < 0x20001) {
    aws_byte_cursor_from_array(&local_10,param_2,param_3);
    do {
      if (local_10 == 0) {
        return 0;
      }
      memset(&local_a8,0,0x98);
      aws_byte_cursor_read_u8(&local_10,&local_a8);
      if (local_a8 < '\0') {
        uVar2 = FUN_00402330(0x1005);
        return uVar2;
      }
      cVar1 = aws_byte_cursor_read(&local_10,auStack_a7,local_a8);
      if (cVar1 != '\x01') {
        uVar2 = FUN_00402330(0x1000);
        return uVar2;
      }
      cVar1 = aws_byte_cursor_read_u8(&local_10,&local_28);
      if (cVar1 != '\x01') {
        uVar2 = FUN_00402330(0x1000);
        return uVar2;
      }
      switch(local_28) {
      case 0:
        local_14[0] = 0;
        local_24[0] = CONCAT31(local_24[0]._1_3_,1);
        break;
      case 1:
        local_14[0] = 0;
        local_24[0] = (uint)local_24[0]._1_3_ << 8;
        break;
      case 2:
        local_14[0] = 1;
        cVar1 = aws_byte_cursor_read(&local_10,local_24,1);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00402330(0x1000);
          return uVar2;
        }
        break;
      case 3:
        local_14[0] = 2;
        cVar1 = aws_byte_cursor_read(&local_10,local_24,2);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00402330(0x1000);
          return uVar2;
        }
        break;
      case 4:
        local_14[0] = 4;
        cVar1 = aws_byte_cursor_read(&local_10,local_24,4);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00402330(0x1000);
          return uVar2;
        }
        break;
      case 5:
      case 8:
        local_14[0] = 8;
        cVar1 = aws_byte_cursor_read(&local_10,local_24,8);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00402330(0x1000);
          return uVar2;
        }
        break;
      case 6:
      case 7:
        cVar1 = aws_byte_cursor_read_be16(&local_10,local_14);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00402330(0x1000);
          return uVar2;
        }
        if ((short)local_14[0] < 0) {
          uVar2 = FUN_00402330(0x1005);
          return uVar2;
        }
        if (local_10 < local_14[0]) {
          uVar2 = FUN_00402330(0x1000);
          return uVar2;
        }
        local_24[0] = local_c;
        aws_byte_cursor_advance(auStack_c0,&local_10,local_14[0]);
        break;
      case 9:
        local_14[0] = 0x10;
        cVar1 = aws_byte_cursor_read(&local_10,local_24,0x10);
        if (cVar1 != '\x01') {
          uVar2 = FUN_00402330(0x1000);
          return uVar2;
        }
      }
      iVar3 = FUN_0040272c(local_ac,&local_a8);
    } while (iVar3 == 0);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_00402330(0x1002);
  }
  return uVar2;
}
