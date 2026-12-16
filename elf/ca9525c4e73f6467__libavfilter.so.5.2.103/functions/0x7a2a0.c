// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_free，返回处理结果。
// 名称：FUN_0007a2a0
// 地址：0x7a2a0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a2a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_c [2];

  local_c[0] = param_2;
  av_frame_free(local_c);
  return 0;
}
