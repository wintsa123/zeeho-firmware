// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000391b0、av_fifo_size、av_fifo_generic_read、av_rescale_q、CARRY4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00051020
// 地址：0x51020
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00051020(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  int local_1c;

  iVar4 = *param_1;
  iVar3 = *(int *)(iVar4 + 0x2c);
  iVar5 = *(int *)(iVar3 + 0x28);
  while (iVar1 = FUN_000391b0(**(undefined4 **)(iVar4 + 0x10)), -1 < iVar1) {
    if (*(int *)(iVar3 + 0x28) != iVar5) {
      return iVar1;
    }
  }
  if (iVar1 != -0x20464f45) {
    return iVar1;
  }
  iVar5 = av_fifo_size(*(undefined4 *)(iVar3 + 4));
  if (iVar5 == 0) {
    return -0x20464f45;
  }
  while( true ) {
    iVar5 = av_fifo_size(*(undefined4 *)(iVar3 + 4));
    if (iVar5 == 0) {
      return 0;
    }
    av_fifo_generic_read(*(undefined4 *)(iVar3 + 4),&local_1c,4,0);
    uVar6 = av_rescale_q(*(undefined4 *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),
                         *(undefined4 *)(**(int **)(iVar4 + 0x10) + 0x38),
                         *(undefined4 *)(**(int **)(iVar4 + 0x10) + 0x3c),param_1[0xe],param_1[0xf])
    ;
    uVar2 = *(uint *)(iVar3 + 0x28);
    *(uint *)(local_1c + 0x88) = (uint)uVar6 + uVar2;
    *(uint *)(local_1c + 0x8c) =
         (int)((ulonglong)uVar6 >> 0x20) + ((int)uVar2 >> 0x1f) + (uint)CARRY4((uint)uVar6,uVar2);
    iVar5 = FUN_000399b0(param_1);
    if (iVar5 < 0) break;
    *(int *)(iVar3 + 0x28) = *(int *)(iVar3 + 0x28) + 1;
  }
  return iVar5;
}
