// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_read_frame、memcpy、av_init_packet、CARRY4、av_seek_frame，使用字符串 "Unable to loop: %s "，并访问全局量 LAB_00042f32，根据条件分支处理。
// 名称：FUN_00042efc
// 地址：0x42efc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00042efc(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  void *__src;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  int local_70;
  int local_6c [3];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar10 = *param_1;
  iVar7 = param_1[1] - *(int *)(iVar10 + 0x1c) >> 2;
  iVar12 = iVar7 * 0x77777778;
LAB_00042f32:
  iVar9 = *(int *)(iVar10 + 0x2c);
  local_70 = 0;
  if (*(int *)(iVar9 + 0x54) == 0) {
    if (*(int *)(iVar9 + 0x30) == 0) {
      __src = (void *)(iVar9 + 0x88);
      iVar1 = av_read_frame(*(undefined4 *)(iVar9 + 0x2c),__src);
      if (-1 < iVar1) {
        memcpy((void *)(iVar9 + 0x38),__src,0x50);
        goto LAB_00042ff8;
      }
      av_init_packet(__src);
      memcpy((void *)(iVar9 + 0x38),__src,0x50);
      if (iVar1 != -0x20464f45) {
        return iVar1;
      }
      *(undefined4 *)(iVar9 + 0x30) = 1;
      goto LAB_00042f32;
    }
    if (*(int *)(*(int *)(iVar9 + 0xdc) + iVar12 + 4) != 0) {
      if (*(int *)(iVar9 + 0x28) == 1) {
        return -0x20464f45;
      }
      iVar1 = *(int *)(iVar9 + 0x2c);
      uVar5 = *(uint *)(iVar9 + 8);
      iVar8 = *(int *)(iVar9 + 0xc);
      uVar13 = *(uint *)(iVar1 + 0x420);
      if (*(int *)(iVar1 + 0x424) != -0x80000000 || uVar13 != 0) {
        bVar14 = CARRY4(uVar5,uVar13);
        uVar5 = uVar5 + uVar13;
        iVar8 = iVar8 + *(int *)(iVar1 + 0x424) + (uint)bVar14;
      }
      iVar1 = av_seek_frame(iVar1,0xffffffff,uVar5,iVar8,1);
      if (iVar1 < 0) {
        local_6c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_6c[1] = 0;
        local_58 = 0;
        local_50 = 0;
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        local_30 = 0;
        uStack_54 = local_6c[2];
        uStack_4c = local_6c[2];
        uStack_44 = local_6c[2];
        uStack_3c = local_6c[2];
        uStack_34 = local_6c[2];
        uStack_2c = local_6c[2];
        av_strerror(iVar1,local_6c + 1,0x40);
        av_log(iVar10,0x10,"Unable to loop: %s\n",local_6c + 1);
        *(undefined4 *)(iVar9 + 0x28) = 1;
        return iVar1;
      }
      if (*(int *)(iVar10 + 0x28) != 0) {
        iVar1 = *(int *)(iVar9 + 0xdc);
        uVar5 = 0;
        do {
          iVar8 = uVar5 * 8;
          iVar11 = uVar5 * 8;
          uVar5 = uVar5 + 1;
          avcodec_flush_buffers(*(undefined4 *)(*(int *)(iVar1 + iVar8) + 8));
          iVar1 = *(int *)(iVar9 + 0xdc);
          uVar13 = *(uint *)(iVar10 + 0x28);
          *(undefined4 *)(iVar11 + iVar1 + 4) = 0;
        } while (uVar5 < uVar13);
      }
      iVar1 = *(int *)(iVar9 + 0x28);
      *(undefined4 *)(iVar9 + 0x30) = 0;
      if (1 < iVar1) {
        iVar1 = iVar1 + -1;
      }
      *(int *)(iVar9 + 0x28) = iVar1;
      av_log(iVar10,0x28,"Stream finished, looping.\n");
      goto LAB_00042f32;
    }
    iVar1 = **(int **)(*(int *)(iVar9 + 0xdc) + iVar12);
    *(int *)(iVar9 + 0x58) = iVar1;
  }
  else {
LAB_00042ff8:
    iVar1 = *(int *)(iVar9 + 0x58);
  }
  if ((*(int *)(iVar9 + 0xd8) < iVar1) ||
     (iVar1 = *(int *)(*(int *)(iVar9 + 0xe0) + iVar1 * 4), iVar1 < 0)) {
LAB_00043128:
    av_free_packet(iVar9 + 0x88);
    *(undefined4 *)(iVar9 + 0x50) = 0;
    *(undefined4 *)(iVar9 + 0x54) = 0;
    goto LAB_00042f32;
  }
  iVar8 = *(int *)(iVar9 + 0xdc);
  iVar11 = *(int *)(*(int *)(iVar10 + 0x20) + iVar1 * 4);
  local_6c[0] = av_frame_alloc();
  if (local_6c[0] == 0) {
    return -0xc;
  }
  iVar2 = *(int *)(*(int *)(iVar8 + iVar1 * 8) + 8);
  if (*(int *)(iVar2 + 8) != 0) {
    if (*(int *)(iVar2 + 8) == 1) {
      iVar2 = avcodec_decode_audio4(iVar2,local_6c[0],&local_70);
      goto LAB_00043052;
    }
    iVar2 = -0x26;
LAB_000430ea:
    local_6c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_6c[1] = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    uStack_54 = local_6c[2];
    uStack_4c = local_6c[2];
    uStack_44 = local_6c[2];
    uStack_3c = local_6c[2];
    uStack_34 = local_6c[2];
    uStack_2c = local_6c[2];
    av_strerror(iVar2,local_6c + 1,0x40);
    av_log(iVar10,0x18,"Decode error: %s\n",local_6c + 1);
    av_frame_free(local_6c);
    goto LAB_00043128;
  }
  iVar2 = avcodec_decode_video2(iVar2,local_6c[0],&local_70);
LAB_00043052:
  if (iVar2 < 0) goto LAB_000430ea;
  if ((iVar2 == 0) || (*(int *)(*(int *)(*(int *)(iVar8 + iVar1 * 8) + 8) + 8) == 0)) {
    iVar2 = *(int *)(iVar9 + 0x54);
    *(undefined4 *)(iVar9 + 0x54) = 0;
    *(int *)(iVar9 + 0x50) = *(int *)(iVar9 + 0x50) + iVar2;
LAB_000430c2:
    av_free_packet(iVar9 + 0x88);
    *(undefined4 *)(iVar9 + 0x50) = 0;
    *(undefined4 *)(iVar9 + 0x54) = 0;
    if (local_70 == 0) {
      if (iVar2 == 0) {
        *(undefined4 *)(iVar8 + iVar1 * 8 + 4) = 1;
      }
LAB_000430e2:
      av_frame_free(local_6c);
      goto LAB_00042f32;
    }
  }
  else {
    iVar6 = *(int *)(iVar9 + 0x54) - iVar2;
    *(int *)(iVar9 + 0x54) = iVar6;
    *(int *)(iVar9 + 0x50) = *(int *)(iVar9 + 0x50) + iVar2;
    if (iVar6 < 1) goto LAB_000430c2;
    if (local_70 == 0) goto LAB_000430e2;
  }
  iVar9 = local_6c[0];
  uVar15 = av_frame_get_best_effort_timestamp(local_6c[0]);
  iVar8 = *(int *)(*(int *)(*(int *)(iVar8 + iVar1 * 8) + 8) + 8);
  *(undefined8 *)(iVar9 + 0x88) = uVar15;
  if ((iVar8 == 0) && (*(int *)(local_6c[0] + 0x50) != *(int *)(iVar11 + 0x34))) {
    uVar3 = av_get_pix_fmt_name();
    uVar4 = av_get_pix_fmt_name(*(undefined4 *)(local_6c[0] + 0x50));
    av_log(iVar10,0x10,"Format changed %s -> %s, discarding frame\n",uVar3,uVar4);
    av_frame_free(local_6c);
  }
  else {
    iVar9 = FUN_000399b0(iVar11);
    if (iVar9 < 0) {
      return iVar9;
    }
    if (iVar7 * -0x11111111 == iVar1) {
      return 0;
    }
  }
  goto LAB_00042f32;
}
