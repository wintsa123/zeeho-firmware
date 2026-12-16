// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_get_channels、av_log、av_fifo_space、av_fifo_size、av_fifo_realloc2，使用字符串 "Changing frame properties on the fly is not s…"，并访问全局量 LAB_0003c6ba，根据条件分支处理。
// 名称：FUN_0003c648
// 地址：0x3c648
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

uint FUN_0003c648(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int local_24;

  iVar6 = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(iVar6 + 0x18) = 0;
  if (param_2 == 0) {
    *(undefined4 *)(iVar6 + 0x54) = 1;
    return 0;
  }
  if (*(int *)(iVar6 + 0x54) != 0) {
    return 0xffffffea;
  }
  iVar7 = *(int *)(param_2 + 0x168);
  if ((param_3 & 1) == 0) {
    iVar4 = *(int *)(**(int **)(param_1 + 0x20) + 0x10);
    if (iVar4 != 0) {
      if (iVar4 != 1) {
        return 0xffffffea;
      }
      iVar4 = *(int *)(param_2 + 0x160);
      iVar2 = *(int *)(param_2 + 0x164);
      iVar3 = *(int *)(iVar6 + 0x3c);
      if (iVar4 == 0 && iVar2 == 0) {
        iVar4 = *(int *)(iVar6 + 0x48);
        iVar2 = *(int *)(iVar6 + 0x4c);
        *(int *)(param_2 + 0x160) = iVar4;
        *(int *)(param_2 + 0x164) = iVar2;
      }
      if ((((iVar3 != *(int *)(param_2 + 0x50)) ||
           (*(int *)(iVar6 + 0x38) != *(int *)(param_2 + 0x158))) ||
          (*(int *)(iVar6 + 0x4c) != iVar2 || *(int *)(iVar6 + 0x48) != iVar4)) ||
         (iVar2 = *(int *)(iVar6 + 0x40), iVar4 = av_frame_get_channels(param_2), iVar2 != iVar4)) {
        av_log(param_1,0x10,"Changing frame properties on the fly is not supported.\n");
        return 0xffffffea;
      }
      goto LAB_0003c6ba;
    }
    if (((*(int *)(iVar6 + 0x20) == *(int *)(param_2 + 0x44)) &&
        (*(int *)(iVar6 + 0x24) == *(int *)(param_2 + 0x48))) &&
       (*(int *)(iVar6 + 0x28) == *(int *)(param_2 + 0x50))) goto LAB_0003c6ba;
    av_log(param_1,0x20,"Changing frame properties on the fly is not supported by all filters.\n");
    iVar4 = av_fifo_space(*(undefined4 *)(iVar6 + 4));
  }
  else {
LAB_0003c6ba:
    iVar4 = av_fifo_space(*(undefined4 *)(iVar6 + 4));
  }
  if (iVar4 == 0) {
    uVar5 = *(undefined4 *)(iVar6 + 4);
    iVar4 = av_fifo_size(uVar5);
    uVar1 = av_fifo_realloc2(uVar5,iVar4 + 4);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
  }
  local_24 = av_frame_alloc();
  if (local_24 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    if (iVar7 == 0) {
      uVar1 = av_frame_ref(local_24,param_2);
      if ((int)uVar1 < 0) {
        av_frame_free(&local_24);
        return uVar1;
      }
      uVar1 = av_fifo_generic_write(*(undefined4 *)(iVar6 + 4),&local_24,4,0);
      if ((int)uVar1 < 0) goto LAB_0003c772;
    }
    else {
      av_frame_move_ref(local_24,param_2);
      uVar1 = av_fifo_generic_write(*(undefined4 *)(iVar6 + 4),&local_24,4,0);
      if ((int)uVar1 < 0) {
        av_frame_move_ref(param_2,local_24);
LAB_0003c772:
        av_frame_free(&local_24);
        return uVar1;
      }
    }
    uVar1 = 0;
    if ((param_3 & 4) != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x2c))(**(undefined4 **)(param_1 + 0x20));
      return uVar1 & (int)uVar1 >> 0x1f;
    }
  }
  return uVar1;
}
