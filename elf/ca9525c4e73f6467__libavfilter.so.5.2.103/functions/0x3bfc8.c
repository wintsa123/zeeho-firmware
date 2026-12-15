// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00034720、av_audio_fifo_read、av_rescale_q、av_frame_move_ref、av_frame_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003bfc8
// 地址：0x3bfc8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

undefined4 FUN_0003bfc8(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int local_2c [3];

  iVar6 = *param_1;
  local_2c[0] = FUN_00034720(iVar6,param_4);
  if (local_2c[0] == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    av_audio_fifo_read(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(local_2c[0] + 0x40),param_4);
    iVar2 = local_2c[0];
    iVar4 = *(int *)(param_2 + 0x40);
    iVar5 = *(int *)(param_2 + 0x44);
    lVar1 = *(longlong *)(param_2 + 0x40);
    *(int *)(local_2c[0] + 0x88) = iVar4;
    *(int *)(local_2c[0] + 0x8c) = iVar5;
    if (iVar5 != -0x80000000 || iVar4 != 0) {
      local_2c[2] = *(undefined4 *)(iVar6 + 0x30);
      local_2c[1] = 1;
      lVar7 = av_rescale_q(param_4,param_4 >> 0x1f,1,local_2c[2],*(undefined4 *)(iVar6 + 0x38),
                           *(undefined4 *)(iVar6 + 0x3c));
      *(longlong *)(param_2 + 0x40) = lVar7 + lVar1;
    }
    av_frame_move_ref(param_3,iVar2);
    av_frame_free(local_2c);
    uVar3 = 0;
  }
  return uVar3;
}
