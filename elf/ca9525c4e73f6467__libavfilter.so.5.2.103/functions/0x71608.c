// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_free、av_frame_clone、CARRY4、FUN_000399b0、FUN_00070e54，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071608
// 地址：0x71608
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00071608(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar4 = *(int *)(param_1 + 8);
  iVar3 = *(int *)(iVar4 + 0x2c);
  av_frame_free(iVar3 + 0x38);
  iVar1 = *(int *)(iVar3 + 0x40);
  *(undefined4 *)(iVar3 + 0x40) = param_2;
  *(undefined4 *)(iVar3 + 0x38) = *(undefined4 *)(iVar3 + 0x3c);
  *(int *)(iVar3 + 0x3c) = iVar1;
  if (iVar1 == 0) {
    iVar1 = av_frame_clone(param_2);
    *(int *)(iVar3 + 0x3c) = iVar1;
    if (iVar1 == 0) {
      return -0xc;
    }
  }
  if (((*(int *)(iVar3 + 8) != 0) && (*(int *)(iVar1 + 0x128) == 0)) ||
     (*(int *)(iVar4 + 0x4c) != 0)) {
    iVar1 = av_frame_clone();
    if (iVar1 == 0) {
      return -0xc;
    }
    av_frame_free(iVar3 + 0x38);
    uVar2 = *(uint *)(iVar1 + 0x88);
    if (*(int *)(iVar1 + 0x8c) != -0x80000000 || uVar2 != 0) {
      bVar5 = CARRY4(uVar2,uVar2);
      uVar2 = uVar2 * 2;
      *(uint *)(iVar1 + 0x88) = uVar2;
      *(uint *)(iVar1 + 0x8c) = *(int *)(iVar1 + 0x8c) * 2 + (uint)bVar5;
    }
    iVar1 = FUN_000399b0(**(undefined4 **)(iVar4 + 0x20),iVar1,uVar2,param_4);
    return iVar1;
  }
  if (*(int *)(iVar3 + 0x38) == 0) {
    return 0;
  }
  iVar1 = FUN_00070e54(iVar4);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_00070e54(iVar4,1);
  return iVar1;
}
