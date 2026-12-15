// 功能：添加 bool header：用 aws_byte_cursor_from_array 包装 name 后转调 aws_event_stream_add_bool_header_by_cursor(value!=0)。
// 名称：aws_event_stream_add_bool_header
// 地址：0x404228
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_stream_add_bool_header
          (undefined4 param_1,undefined4 param_2,undefined1 param_3,char param_4)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 uStack_c;

  aws_byte_cursor_from_array(&local_10,param_2,param_3);
  uVar1 = aws_event_stream_add_bool_header_by_cursor(param_1,local_10,uStack_c,param_4 != '\0');
  return uVar1;
}
