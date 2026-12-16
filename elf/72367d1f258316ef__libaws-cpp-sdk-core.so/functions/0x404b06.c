// 功能：按游标添加 UUID header：断言 headers 非空，构造 type=9 的 header 描述并拷贝 16 字节 UUID 值，随后 push_back。
// 名称：aws_event_stream_add_uuid_header_by_cursor
// 地址：0x404b06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_stream_add_uuid_header_by_cursor
          (int param_1,uint param_2,void *param_3,int param_4,void *param_5)

{
  undefined4 uVar1;
  undefined1 local_a8;
  undefined1 auStack_a7 [127];
  undefined4 local_28;
  undefined1 auStack_24 [16];
  undefined2 local_14;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x3eb);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("name.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x3ec);
  }
  if (param_3 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("name.ptr != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x3ec);
  }
  if (param_2 < 0x80) {
    if (param_4 == 0x10) {
      memset(&local_a8,0,0x98);
      local_a8 = (undefined1)param_2;
      local_28 = 9;
      local_14 = 0x10;
      memcpy(auStack_a7,param_3,param_2);
      memcpy(auStack_24,param_5,0x10);
      uVar1 = FUN_0040272c(param_1,&local_a8);
    }
    else {
      uVar1 = FUN_00402330(0x1005);
    }
  }
  else {
    uVar1 = FUN_00402330(0x1005);
  }
  return uVar1;
}
