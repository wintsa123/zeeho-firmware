// 功能：按游标添加 timestamp header：断言 headers 非空，构造 type=8 的 header 描述，用 FUN_00402c68 写大端 64 位时间戳并 push_back。
// 名称：aws_event_stream_add_timestamp_header_by_cursor
// 地址：0x4049e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_stream_add_timestamp_header_by_cursor
          (int param_1,uint param_2,void *param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;
  undefined1 local_a0;
  undefined1 auStack_9f [127];
  undefined4 local_20;
  undefined1 auStack_1c [16];
  undefined2 local_c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x3c9);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("name.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x3ca);
  }
  if (param_3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("name.ptr != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x3ca);
  }
  if (param_2 < 0x80) {
    memset(&local_a0,0,0x98);
    local_a0 = (undefined1)param_2;
    local_20 = 8;
    local_c = 8;
    FUN_00402c68(param_5,param_6,auStack_1c);
    memcpy(auStack_9f,param_3,param_2);
    uVar1 = FUN_0040272c(param_1,&local_a0);
  }
  else {
    uVar1 = FUN_00402330(0x1005);
  }
  return uVar1;
}
