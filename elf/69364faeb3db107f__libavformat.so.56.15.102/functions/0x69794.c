// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、av_rescale_q、av_write_frame、av_interleaved_write_frame，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00069794
// 地址：0x69794
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00069794(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 local_70 [2];
  undefined8 local_68;
  undefined8 local_60;
  int local_50;
  undefined4 local_40;
  undefined4 local_3c;

  memcpy(local_70,param_3,0x50);
  local_50 = param_2;
  if (param_3[3] != -0x80000000 || param_3[2] != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    iVar2 = *(int *)(*(int *)(param_4 + 0x1c) + param_3[8] * 4);
    local_68 = av_rescale_q(param_3[2],param_3[3],*(undefined4 *)(iVar2 + 0x28),
                            *(undefined4 *)(iVar2 + 0x2c),*(undefined4 *)(iVar1 + 0x28),
                            *(undefined4 *)(iVar1 + 0x2c));
  }
  if (param_3[5] != -0x80000000 || param_3[4] != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    iVar2 = *(int *)(*(int *)(param_4 + 0x1c) + param_3[8] * 4);
    local_60 = av_rescale_q(param_3[4],param_3[5],*(undefined4 *)(iVar2 + 0x28),
                            *(undefined4 *)(iVar2 + 0x2c),*(undefined4 *)(iVar1 + 0x28),
                            *(undefined4 *)(iVar1 + 0x2c));
  }
  iVar1 = param_3[0xc];
  if (iVar1 != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + param_2 * 4);
    iVar3 = *(int *)(*(int *)(param_4 + 0x1c) + param_3[8] * 4);
    local_40 = av_rescale_q(iVar1,iVar1 >> 0x1f,*(undefined4 *)(iVar3 + 0x28),
                            *(undefined4 *)(iVar3 + 0x2c),*(undefined4 *)(iVar2 + 0x28),
                            *(undefined4 *)(iVar2 + 0x2c));
  }
  if (param_5 == 0) {
    av_write_frame(param_1,local_70);
  }
  else {
    av_interleaved_write_frame();
  }
  *param_3 = local_70[0];
  param_3[0xd] = local_3c;
  return;
}
