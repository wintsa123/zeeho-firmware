// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fifo_space、av_fifo_size、av_fifo_realloc2、av_log、av_fifo_generic_write，使用字符串 "Cannot buffer more frames. Consume some avail…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003bd68
// 地址：0x3bd68
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bd68(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_14;

  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar4 + 0x2c);
  local_14 = param_2;
  uVar1 = av_fifo_space(*(undefined4 *)(iVar3 + 4));
  if (uVar1 < 4) {
    uVar5 = *(undefined4 *)(iVar3 + 4);
    iVar2 = av_fifo_size(uVar5);
    iVar2 = av_fifo_realloc2(uVar5,iVar2 << 1);
    if (iVar2 < 0) {
      av_log(iVar4,0x10,
             "Cannot buffer more frames. Consume some available frames before adding new ones.\n");
      return 0xfffffff4;
    }
  }
  av_fifo_generic_write(*(undefined4 *)(iVar3 + 4),&local_14,4,0);
  if (*(int *)(iVar3 + 8) != 0) {
    uVar1 = av_fifo_size(*(undefined4 *)(iVar3 + 4));
    if (*(uint *)(iVar3 + 8) <= uVar1 >> 2) {
      iVar2 = *(int *)(iVar4 + 8);
      if (*(int *)(iVar4 + 8) == 0) {
        iVar2 = **(int **)(iVar4 + 4);
      }
      av_log(iVar4,0x18,"%d buffers queued in %s, something may be wrong.\n",*(uint *)(iVar3 + 8),
             iVar2);
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) * 10;
      return 0;
    }
  }
  return 0;
}
