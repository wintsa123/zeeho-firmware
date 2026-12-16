// 功能：添加字符串类型 header：检查 name/value 长度为非负，在栈上构造 type=7 的 header 描述，调用内部 add 函数复制 name 与 value。
// 名称：aws_event_stream_add_string_header
// 地址：0x404038
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_stream_add_string_header
          (int param_1,undefined4 param_2,char param_3,undefined4 param_4,short param_5,char param_6
          )

{
  undefined4 uVar1;
  char local_a0 [128];
  undefined4 local_20;
  short local_c;
  char local_a;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("headers",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-event-stream/source/event_stream.c"
                     ,0x2c1);
  }
  if (param_3 < '\0') {
    uVar1 = FUN_00402330(0x1005);
  }
  else if (param_5 < 0) {
    uVar1 = FUN_00402330(0x1005);
  }
  else {
    memset(local_a0,0,0x98);
    local_20 = 7;
    local_c = param_5;
    local_a = param_6;
    local_a0[0] = param_3;
    uVar1 = FUN_00403f94(param_1,local_a0,param_2,param_3,param_4,param_5,(int)param_6);
  }
  return uVar1;
}
