// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0007d824、FUN_000399b0、av_frame_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00051ac4
// 地址：0x51ac4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_00051ac4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int extraout_r2;
  int extraout_r3;
  int iVar3;
  undefined4 local_c;

  iVar3 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(*(int *)(iVar3 + 0x2c) + 4);
  local_c = param_2;
  FUN_0007d824(*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),iVar2,iVar2 >> 0x1f);
  if (extraout_r3 == 0 && extraout_r2 == 0) {
    uVar1 = FUN_000399b0(**(undefined4 **)(iVar3 + 0x20),local_c);
    return uVar1;
  }
  av_frame_free(&local_c);
  return 0;
}
