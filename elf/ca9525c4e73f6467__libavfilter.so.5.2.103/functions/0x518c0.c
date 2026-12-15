// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000391b0、av_stereo3d_create_side_data、FUN_000399b0、FUN_0007a260、FUN_00051680，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_000518c0
// 地址：0x518c0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_000518c0(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int local_2c [2];

  iVar5 = *param_1;
  iVar4 = *(int *)(iVar5 + 0x2c);
  if (*(int *)(iVar4 + 0xc) == 0) {
    iVar3 = FUN_000391b0(**(undefined4 **)(iVar5 + 0x10));
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = *(int *)(iVar4 + 0x10);
  }
  else {
    iVar3 = *(int *)(iVar4 + 0x10);
  }
  if ((iVar3 == 0) && (iVar5 = FUN_000391b0(*(undefined4 *)(*(int *)(iVar5 + 0x10) + 4)), iVar5 < 0)
     ) {
    return iVar5;
  }
  if (*(int *)(iVar4 + 8) == 3) {
    uVar2 = *(uint *)(iVar4 + 0x18);
    iVar3 = *(int *)(iVar4 + 0x1c);
    iVar5 = *(int *)(iVar4 + 0xc);
    piVar6 = (int *)(iVar4 + 0xc);
    if (iVar3 == -0x80000000 && uVar2 == 0) {
      uVar2 = *(uint *)(iVar5 + 0x88);
      iVar3 = *(int *)(iVar5 + 0x8c);
    }
    while( true ) {
      *(uint *)(iVar4 + 0x18) = uVar2 + 1;
      *(uint *)(iVar4 + 0x1c) = iVar3 + (uint)(0xfffffffe < uVar2);
      *(uint *)(iVar5 + 0x88) = uVar2;
      *(int *)(iVar5 + 0x8c) = iVar3;
      puVar1 = (undefined4 *)av_stereo3d_create_side_data();
      if (puVar1 == (undefined4 *)0x0) break;
      iVar5 = *piVar6;
      *puVar1 = *(undefined4 *)(iVar4 + 8);
      iVar5 = FUN_000399b0(param_1,iVar5);
      piVar7 = piVar6 + 1;
      *piVar6 = 0;
      if (iVar5 < 0) {
        return iVar5;
      }
      if (piVar7 == (int *)(iVar4 + 0x14)) {
        return iVar5;
      }
      uVar2 = *(uint *)(iVar4 + 0x18);
      iVar3 = *(int *)(iVar4 + 0x1c);
      iVar5 = *piVar7;
      piVar6 = piVar7;
    }
  }
  else {
    local_2c[0] = FUN_0007a260(param_1,param_1[5],param_1[6]);
    if (local_2c[0] != 0) {
      switch(*(undefined4 *)(iVar4 + 8)) {
      case 1:
        FUN_00051680(iVar4,local_2c[0],0);
        break;
      case 2:
        FUN_000517ac(iVar4,local_2c[0],0);
        break;
      case 6:
        FUN_000517ac(iVar4,local_2c[0],1);
        break;
      case 7:
        FUN_00051680(iVar4,local_2c[0],1);
      }
      iVar5 = av_frame_copy_props(local_2c[0],*(undefined4 *)(iVar4 + 0xc));
      if (iVar5 < 0) {
        av_frame_free(local_2c);
        return iVar5;
      }
      av_frame_free(iVar4 + 0xc);
      av_frame_free(iVar4 + 0x10);
      puVar1 = (undefined4 *)av_stereo3d_create_side_data(local_2c[0]);
      if (puVar1 == (undefined4 *)0x0) {
        av_frame_free(local_2c);
        return -0xc;
      }
      *puVar1 = *(undefined4 *)(iVar4 + 8);
      iVar4 = FUN_000399b0(param_1,local_2c[0]);
      return iVar4;
    }
  }
  return -0xc;
}
