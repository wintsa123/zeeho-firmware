// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_freep、av_free_packet，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00070bf8
// 地址：0x70bf8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00070bf8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  av_freep(iVar1 + 8);
  av_freep(iVar1 + 0xd8);
  if (*(int *)(iVar1 + 0x30) != 0) {
    av_free_packet(iVar1 + 0x18);
  }
  if (*(int *)(iVar1 + 0x80) != 0) {
    av_free_packet(iVar1 + 0x68);
  }
  return 0;
}
