// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_alloc、av_frame_get_buffer、av_frame_free，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007a0f4
// 地址：0x7a0f4
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0007a0f4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_14;

  local_14 = av_frame_alloc();
  if (local_14 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(local_14 + 0x44) = param_2;
    *(undefined4 *)(local_14 + 0x48) = param_3;
    *(undefined4 *)(local_14 + 0x50) = uVar2;
    iVar1 = av_frame_get_buffer(local_14,0x20);
    if (iVar1 < 0) {
      av_frame_free(&local_14);
    }
  }
  return local_14;
}
