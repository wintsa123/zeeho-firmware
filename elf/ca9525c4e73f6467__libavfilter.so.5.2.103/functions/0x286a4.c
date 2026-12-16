// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_is_writable、FUN_00034720、av_frame_copy_props、av_rescale_q、av_frame_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000286a4
// 地址：0x286a4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_000286a4(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int local_2c [3];

  iVar6 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(iVar6 + 0x2c);
  local_2c[0] = param_2;
  iVar3 = av_frame_is_writable(param_2);
  if (iVar3 == 0) {
    iVar3 = FUN_00034720(param_1,*(undefined4 *)(local_2c[0] + 0x4c));
    if (iVar3 == 0) {
      return 0xfffffff4;
    }
    av_frame_copy_props(iVar3,local_2c[0]);
  }
  else {
    iVar3 = local_2c[0];
  }
  (**(code **)(iVar5 + 0x40))
            (iVar5,*(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(local_2c[0] + 0x40),
             *(undefined4 *)(iVar3 + 0x40),*(undefined4 *)(local_2c[0] + 0x4c),
             *(undefined4 *)(param_1 + 0x94));
  iVar2 = local_2c[0];
  local_2c[2] = *(undefined4 *)(param_1 + 0x30);
  local_2c[1] = 1;
  lVar1 = *(longlong *)(local_2c[0] + 0x88);
  lVar7 = av_rescale_q(*(int *)(local_2c[0] + 0x4c),*(int *)(local_2c[0] + 0x4c) >> 0x1f,1,
                       local_2c[2],*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  *(longlong *)(iVar5 + 0x38) = lVar7 + lVar1;
  if (iVar2 != iVar3) {
    av_frame_free(local_2c);
  }
  uVar4 = FUN_000399b0(**(undefined4 **)(iVar6 + 0x20),iVar3);
  return uVar4;
}
