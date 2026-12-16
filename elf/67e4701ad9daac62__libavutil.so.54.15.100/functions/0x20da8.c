// 功能：实现 av_frame_copy_props：复制、移动或整理数据；调用 av_dict_copy、av_frame_new_side_data、av_freep、av_dict_free、memcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：av_frame_copy_props
// 地址：0x20da8
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_frame_copy_props(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;

  uVar8 = *(undefined4 *)(param_2 + 0x58);
  uVar2 = *(undefined4 *)(param_2 + 0x80);
  uVar12 = *(undefined4 *)(param_2 + 0x98);
  uVar14 = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  uVar1 = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x58) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x88);
  uVar10 = *(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 0x80) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x124);
  *(undefined4 *)(param_1 + 0x88) = uVar8;
  *(undefined4 *)(param_1 + 0x8c) = uVar10;
  uVar2 = *(undefined4 *)(param_2 + 0x128);
  uVar8 = *(undefined4 *)(param_2 + 300);
  *(undefined4 *)(param_1 + 0x124) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x130);
  *(undefined4 *)(param_1 + 0x128) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x158);
  *(undefined4 *)(param_1 + 300) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0xd8);
  *(undefined4 *)(param_1 + 0x130) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)(param_1 + 0x158) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x1d4);
  *(undefined4 *)(param_1 + 0xd8) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x90);
  uVar10 = *(undefined4 *)(param_2 + 0x94);
  *(undefined4 *)(param_1 + 0x120) = uVar1;
  *(undefined4 *)(param_1 + 0x90) = uVar8;
  *(undefined4 *)(param_1 + 0x94) = uVar10;
  uVar1 = *(undefined4 *)(param_2 + 0x1b8);
  uVar8 = *(undefined4 *)(param_2 + 0x1bc);
  *(undefined4 *)(param_1 + 0x1d4) = uVar2;
  *(undefined4 *)(param_1 + 0x98) = uVar12;
  *(undefined4 *)(param_1 + 0x9c) = uVar14;
  *(undefined4 *)(param_1 + 0x1b8) = uVar1;
  *(undefined4 *)(param_1 + 0x1bc) = uVar8;
  uVar12 = *(undefined4 *)(param_2 + 0x1c4);
  uVar8 = *(undefined4 *)(param_2 + 0x140);
  uVar10 = *(undefined4 *)(param_2 + 0x144);
  uVar2 = *(undefined4 *)(param_2 + 0xa8);
  uVar1 = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_2 + 0x1c0);
  *(undefined4 *)(param_1 + 0x1c4) = uVar12;
  *(undefined4 *)(param_1 + 0x140) = uVar8;
  *(undefined4 *)(param_1 + 0x144) = uVar10;
  uVar10 = *(undefined4 *)(param_2 + 0x1b0);
  uVar12 = *(undefined4 *)(param_2 + 0x1b4);
  uVar8 = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x198);
  *(undefined4 *)(param_1 + 0xa0) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x1cc);
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x1a0);
  *(undefined4 *)(param_1 + 0x198) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x1a4);
  *(undefined4 *)(param_1 + 0x1cc) = uVar8;
  uVar8 = *(undefined4 *)(param_2 + 0x1a8);
  *(undefined4 *)(param_1 + 0x1a0) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x19c);
  *(undefined4 *)(param_1 + 0x1a4) = uVar2;
  uVar2 = *(undefined4 *)(param_2 + 0x1ac);
  *(undefined4 *)(param_1 + 0x1b0) = uVar10;
  *(undefined4 *)(param_1 + 0x1b4) = uVar12;
  *(undefined4 *)(param_1 + 0x19c) = uVar1;
  *(undefined4 *)(param_1 + 0x1ac) = uVar2;
  uVar1 = *(undefined4 *)(param_2 + 0x1c8);
  *(undefined4 *)(param_1 + 0x1a8) = uVar8;
  av_dict_copy(param_1 + 0x1c8,uVar1,0,uVar2,param_4);
  puVar3 = (undefined4 *)(param_1 + 0xe0);
  puVar4 = (undefined4 *)(param_2 + 0xe0);
  do {
    puVar5 = puVar4 + 4;
    uVar8 = puVar4[1];
    uVar1 = puVar4[2];
    uVar2 = puVar4[3];
    *puVar3 = *puVar4;
    puVar3[1] = uVar8;
    puVar3[2] = uVar1;
    puVar3[3] = uVar2;
    puVar3 = puVar3 + 4;
    puVar4 = puVar5;
  } while (puVar5 != (undefined4 *)(param_2 + 0x120));
  iVar9 = *(int *)(param_2 + 0x194);
  if (0 < iVar9) {
    iVar11 = 0;
    do {
      piVar13 = *(int **)(*(int *)(param_2 + 400) + iVar11 * 4);
      iVar11 = iVar11 + 1;
      if ((*piVar13 != 0) ||
         ((*(int *)(param_2 + 0x44) == *(int *)(param_1 + 0x44) &&
          (*(int *)(param_2 + 0x48) == *(int *)(param_1 + 0x48))))) {
        iVar9 = av_frame_new_side_data(param_1,*piVar13,piVar13[2]);
        if (iVar9 == 0) {
          iVar9 = 0;
          if (0 < *(int *)(param_1 + 0x194)) {
            do {
              iVar6 = *(int *)(param_1 + 400);
              iVar11 = iVar9 * 4;
              iVar7 = *(int *)(iVar6 + iVar9 * 4);
              iVar9 = iVar9 + 1;
              av_freep(iVar7 + 4);
              av_dict_free(iVar7 + 0xc);
              av_freep(iVar6 + iVar11);
            } while (iVar9 < *(int *)(param_1 + 0x194));
          }
          av_freep(param_1 + 400);
          *(undefined4 *)(param_1 + 0x194) = 0;
          return 0xfffffff4;
        }
        memcpy(*(void **)(iVar9 + 4),(void *)piVar13[1],piVar13[2]);
        av_dict_copy(iVar9 + 0xc,piVar13[3],0);
        iVar9 = *(int *)(param_2 + 0x194);
      }
    } while (iVar11 < iVar9);
  }
  iVar9 = *(int *)(param_2 + 0x1d8);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  if (iVar9 != 0) {
    iVar9 = av_buffer_ref();
    *(int *)(param_1 + 0x1d8) = iVar9;
    if (iVar9 != 0) {
      uVar1 = *(undefined4 *)(param_2 + 0xb4);
      uVar2 = *(undefined4 *)(param_2 + 0xb8);
      *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(iVar9 + 4);
      *(undefined4 *)(param_1 + 0xb4) = uVar1;
      *(undefined4 *)(param_1 + 0xb8) = uVar2;
      return 0;
    }
  }
  return 0;
}
