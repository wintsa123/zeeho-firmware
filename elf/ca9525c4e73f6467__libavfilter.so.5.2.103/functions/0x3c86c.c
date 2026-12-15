// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_fifo_size、av_fifo_generic_read、FUN_000399b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003c86c
// 地址：0x3c86c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003c86c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_14 [2];

  iVar3 = *(int *)(*param_1 + 0x2c);
  iVar1 = av_fifo_size(*(undefined4 *)(iVar3 + 4));
  if (iVar1 != 0) {
    av_fifo_generic_read(*(undefined4 *)(iVar3 + 4),local_14,4,0);
    uVar2 = FUN_000399b0(param_1,local_14[0]);
    return uVar2;
  }
  if (*(int *)(iVar3 + 0x54) == 0) {
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + 1;
    return 0xfffffff5;
  }
  return 0xdfb9b0bb;
}
