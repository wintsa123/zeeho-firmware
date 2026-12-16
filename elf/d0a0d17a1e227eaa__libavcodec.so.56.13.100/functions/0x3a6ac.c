// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_free、av_freep，读写参数对象字段，返回处理结果。
// 名称：FUN_0003a6ac
// 地址：0x3a6ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a6ac(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  av_frame_free(iVar1);
  av_freep(iVar1 + 8);
  av_freep(iVar1 + 0xc);
  av_freep(iVar1 + 0x10);
  return 0;
}
