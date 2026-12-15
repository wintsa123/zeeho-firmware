// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avformat_close_input、av_freep，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00033ca8
// 地址：0x33ca8
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_00033ca8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar2 + 0x10) != 0) {
    avformat_close_input(iVar2 + 0x10);
  }
  if (*(int *)(iVar2 + 0xc) != 0) {
    uVar1 = 0;
    do {
      iVar3 = uVar1 * 0x20;
      uVar1 = uVar1 + 1;
      av_freep(*(int *)(iVar2 + 4) + iVar3);
      av_freep(*(int *)(iVar2 + 4) + iVar3 + 0x18);
    } while (uVar1 < *(uint *)(iVar2 + 0xc));
  }
  av_freep(iVar2 + 4);
  return 0;
}
