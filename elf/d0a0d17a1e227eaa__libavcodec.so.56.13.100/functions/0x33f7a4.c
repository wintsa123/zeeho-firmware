// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_unref、av_frame_move_ref、av_frame_copy_props、av_frame_get_channels、av_malloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0033f7a4
// 地址：0x33f7a4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0033f7a4(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *__dest;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  size_t __n;
  undefined4 uVar7;

  av_frame_unref(*param_1);
  av_frame_move_ref(*param_1,param_2);
  iVar1 = av_frame_copy_props(param_2,*param_1);
  if (-1 < iVar1) {
    puVar5 = (undefined4 *)*param_1;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *param_2 = *puVar5;
    param_2[1] = uVar2;
    param_2[2] = uVar3;
    param_2[3] = uVar4;
    uVar2 = puVar5[5];
    uVar3 = puVar5[6];
    uVar4 = puVar5[7];
    param_2[4] = puVar5[4];
    param_2[5] = uVar2;
    param_2[6] = uVar3;
    param_2[7] = uVar4;
    iVar1 = *param_1;
    uVar2 = *(undefined4 *)(iVar1 + 0x24);
    uVar3 = *(undefined4 *)(iVar1 + 0x28);
    uVar4 = *(undefined4 *)(iVar1 + 0x2c);
    param_2[8] = *(undefined4 *)(iVar1 + 0x20);
    param_2[9] = uVar2;
    param_2[10] = uVar3;
    param_2[0xb] = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    uVar2 = *(undefined4 *)(iVar1 + 0x34);
    uVar3 = *(undefined4 *)(iVar1 + 0x38);
    param_2[0xc] = *(undefined4 *)(iVar1 + 0x30);
    param_2[0xd] = uVar2;
    param_2[0xe] = uVar3;
    param_2[0xf] = uVar4;
    iVar1 = *param_1;
    if (*(int *)(iVar1 + 0x40) == iVar1) {
      param_2[0x10] = param_2;
    }
    else {
      iVar1 = av_frame_get_channels(iVar1);
      __n = iVar1 << 2;
      if (__n == 0) {
        av_frame_unref(param_2);
        return -0x21475542;
      }
      __dest = (void *)av_malloc(__n);
      param_2[0x10] = __dest;
      if (__dest == (void *)0x0) {
        av_frame_unref(param_2);
        return -0xc;
      }
      iVar1 = *param_1;
      memcpy(__dest,*(void **)(iVar1 + 0x40),__n);
    }
    uVar2 = *(undefined4 *)(iVar1 + 0x48);
    uVar3 = *(undefined4 *)(iVar1 + 0x4c);
    uVar4 = *(undefined4 *)(iVar1 + 0x50);
    uVar6 = *(undefined4 *)(iVar1 + 0x160);
    uVar7 = *(undefined4 *)(iVar1 + 0x164);
    param_2[0x11] = *(undefined4 *)(iVar1 + 0x44);
    param_2[0x12] = uVar2;
    param_2[0x13] = uVar3;
    param_2[0x14] = uVar4;
    param_2[0x58] = uVar6;
    param_2[0x59] = uVar7;
    uVar2 = av_frame_get_channels(iVar1);
    av_frame_set_channels(param_2,uVar2);
    iVar1 = 0;
  }
  return iVar1;
}
