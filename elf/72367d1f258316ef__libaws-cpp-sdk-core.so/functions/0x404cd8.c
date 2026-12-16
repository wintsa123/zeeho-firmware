// 功能：按类型添加通用 header：根据传入 aws_event_stream_header_value_type 调用 FUN_00403f94 把 name/value 编码为 header 结构并加入列表。
// 名称：aws_event_stream_add_header
// 地址：0x404cd8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_event_stream_add_header(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined1 auStack_a8 [152];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x416);
  }
  if (param_2 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x417);
  }
  memcpy(auStack_a8,param_2,0x98);
  if ((*(int *)(param_2 + 0x80) == 7) || (*(int *)(param_2 + 0x80) == 6)) {
    uVar1 = FUN_00403f94(param_1,auStack_a8,param_2 + 1,*param_2,*(undefined4 *)(param_2 + 0x84),
                         *(undefined2 *)(param_2 + 0x94),1);
  }
  else {
    uVar1 = FUN_0040272c(param_1,auStack_a8);
  }
  return uVar1;
}
