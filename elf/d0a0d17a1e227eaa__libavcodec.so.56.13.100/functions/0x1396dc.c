// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、FUN_00034d64。
// 名称：FUN_001396dc
// 地址：0x1396dc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001396dc(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  av_freep(iVar1 + 0x4c0);
  FUN_00034d64(iVar1);
  return;
}
