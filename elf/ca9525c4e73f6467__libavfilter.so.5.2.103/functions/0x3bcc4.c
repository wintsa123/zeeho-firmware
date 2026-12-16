// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_free、av_free，读写参数对象字段。
// 名称：FUN_0003bcc4
// 地址：0x3bcc4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003bcc4(int param_1)

{
  undefined4 local_c;

  local_c = *(undefined4 *)(param_1 + 0x44);
  av_frame_free(&local_c);
  av_free(param_1);
  return;
}
