// 功能：在调用方提供的内存中构造 int32 header：断言 name<=127，填 name_len/name、type=4，并用 FUN_00402cd6 写入大端 value。
// 名称：aws_event_stream_create_int32_header
// 地址：0x40419c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * aws_event_stream_create_int32_header
                 (void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  undefined1 local_a0;
  undefined1 auStack_9f [127];
  undefined4 local_20;
  undefined1 auStack_1c [16];
  undefined2 local_c;

  if (0x7f < param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("name.len <= ((127))",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x2e5);
  }
  memset(&local_a0,0,0x98);
  local_a0 = (undefined1)param_2;
  local_20 = 4;
  local_c = 4;
  memcpy(auStack_9f,param_3,param_2);
  FUN_00402cd6(param_4,auStack_1c);
  memcpy(param_1,&local_a0,0x98);
  return param_1;
}
