// 功能：以默认选项初始化流式解码器：调用 aws_event_stream_streaming_decoder_init_from_options 并传入默认 allocator。
// 名称：aws_event_stream_streaming_decoder_init
// 地址：0x405c5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_event_stream_streaming_decoder_init
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  uStack_14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = param_5;
  local_10 = param_6;
  uStack_c = param_7;
  local_20 = param_3;
  uStack_1c = param_4;
  aws_event_stream_streaming_decoder_init_from_options(param_1,param_2,&local_20);
  return;
}
