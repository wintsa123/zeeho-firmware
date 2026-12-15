// 功能：添加 timestamp header：用 aws_byte_cursor_from_array 包装 name，并将 64 位时间戳转调 add_timestamp_header_by_cursor。
// 名称：aws_event_stream_add_timestamp_header
// 地址：0x4049a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_stream_add_timestamp_header
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 uStack_c;

  aws_byte_cursor_from_array(&local_10,param_2,param_3);
  uVar1 = aws_event_stream_add_timestamp_header_by_cursor
                    (param_1,local_10,uStack_c,&local_10,param_5,param_6);
  return uVar1;
}
