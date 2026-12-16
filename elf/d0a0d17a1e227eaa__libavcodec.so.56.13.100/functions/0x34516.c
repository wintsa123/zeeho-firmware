// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000344e8、av_freep，读写参数对象字段，返回处理结果。
// 名称：FUN_00034516
// 地址：0x34516
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00034516(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x3c);
  FUN_000344e8(iVar1);
  av_freep(iVar1 + 0x4ac);
  av_freep(iVar1 + 0x4b0);
  av_freep(iVar1 + 0x498);
  av_freep(iVar1 + 0x49c);
  av_freep(iVar1 + 0x4b4);
  av_freep(iVar1 + 0x488);
  return 0;
}
