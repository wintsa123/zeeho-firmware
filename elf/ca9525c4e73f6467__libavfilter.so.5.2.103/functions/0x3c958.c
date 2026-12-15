// 功能：实现 av_buffersrc_add_ref：设置、写入或发送数据；调用 av_frame_alloc、av_buffer_create、avfilter_copy_buf_props、av_pix_fmt_desc_get、av_pix_fmt_count_planes，操作全局量 LAB_0003c7e0_1、LAB_0003cace，根据条件分支处理，包含循环遍历。
// 名称：av_buffersrc_add_ref
// 地址：0x3c958
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int av_buffersrc_add_ref(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r12;
  undefined4 uVar10;
  bool bVar11;
  uint local_38;
  int local_30;
  int local_2c [2];

  local_30 = 0;
  local_2c[0] = 0;
  if (param_2 == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x54) = 1;
    return 0;
  }
  if (*(int *)(*(int *)(param_1 + 0x2c) + 0x54) != 0) {
    return -0x16;
  }
  local_30 = av_frame_alloc();
  if (local_30 == 0) {
    return -0xc;
  }
  local_2c[0] = av_buffer_create(0,0,&LAB_0003c7e0_1,param_2,(*(uint *)(param_2 + 100) & 2) == 0);
  if (local_2c[0] == 0) {
LAB_0003cace:
    iVar1 = -0xc;
    goto LAB_0003ca6e;
  }
  iVar1 = avfilter_copy_buf_props(local_30,param_2);
  if (iVar1 < 0) goto LAB_0003ca6e;
  if (*(int *)(**(int **)(param_1 + 0x20) + 0x10) == 0) {
    iVar1 = av_pix_fmt_desc_get(*(undefined4 *)(local_30 + 0x50));
    iVar2 = av_pix_fmt_count_planes(*(undefined4 *)(local_30 + 0x50));
    if (iVar1 == 0 || iVar2 < 1) {
      iVar1 = -0x16;
      goto LAB_0003ca6e;
    }
    uVar6 = 0;
    uVar7 = 0;
    while( true ) {
      iVar5 = *(int *)(local_30 + 0x48);
      iVar8 = *(int *)(local_30 + (uVar7 + 8) * 4);
      iVar3 = av_buffer_ref(local_2c[0]);
      if (iVar3 == 0) break;
      bVar11 = (*(uint *)(param_2 + 100) & 2) == 0;
      iVar9 = local_30 + uVar7 * 4;
      uVar10 = extraout_r12;
      if (bVar11) {
        uVar10 = 1;
      }
      if (!bVar11) {
        uVar10 = 0;
      }
      uVar10 = av_buffer_create(*(undefined4 *)(local_30 + uVar7 * 4),iVar8 * (iVar5 >> uVar6),
                                0x3c7cd,iVar3,uVar10);
      uVar6 = 0;
      *(undefined4 *)(iVar9 + 0x168) = uVar10;
      uVar4 = uVar7 + 1;
      if (*(int *)(local_30 + (uVar7 + 0x5a) * 4) == 0) goto LAB_0003cb3e;
      if (iVar2 <= (int)uVar4) goto LAB_0003ca64;
      bVar11 = uVar7 < 2;
      uVar7 = uVar4;
      if (bVar11) {
        uVar6 = (uint)*(byte *)(iVar1 + 6);
      }
    }
    goto LAB_0003cace;
  }
  iVar2 = av_sample_fmt_is_planar(*(undefined4 *)(local_30 + 0x50));
  local_38 = av_get_channel_layout_nb_channels
                       (*(undefined4 *)(local_30 + 0x160),*(undefined4 *)(local_30 + 0x164));
  iVar1 = local_30;
  if (iVar2 == 0) {
    uVar6 = 1;
    local_38 = 1;
LAB_0003cadc:
    uVar7 = 0;
    do {
      iVar2 = av_buffer_ref(local_2c[0]);
      iVar1 = local_30;
      if (iVar2 == 0) goto LAB_0003cace;
      uVar10 = av_buffer_create(*(undefined4 *)(*(int *)(local_30 + 0x40) + uVar7 * 4),
                                *(undefined4 *)(local_30 + 0x20),0x3c7cd,iVar2,
                                (*(uint *)(param_2 + 100) & 2) == 0);
      iVar2 = uVar7 + 0x5a;
      uVar7 = uVar7 + 1;
      *(undefined4 *)(iVar1 + iVar2 * 4) = uVar10;
      if (*(int *)(local_30 + iVar2 * 4) == 0) goto LAB_0003cb3e;
    } while (uVar7 < uVar6);
    iVar1 = local_38 - 8;
    if (iVar1 != 0) goto LAB_0003cb52;
  }
  else {
    if (8 < local_38) {
      iVar2 = local_38 - 8;
      *(int *)(local_30 + 0x18c) = iVar2;
      uVar6 = FUN_0007cd68(0x7fffffff,iVar2);
      if (uVar6 < 5) {
        uVar10 = 0;
        iVar2 = iVar1;
      }
      else {
        uVar10 = av_mallocz(iVar2 * 4);
        iVar2 = local_30;
      }
      *(undefined4 *)(iVar1 + 0x188) = uVar10;
      uVar6 = 8;
      if (*(int *)(iVar2 + 0x188) == 0) goto LAB_0003cace;
      goto LAB_0003cadc;
    }
    if (local_38 != 0) {
      uVar6 = local_38;
      goto LAB_0003cadc;
    }
    iVar1 = -8;
LAB_0003cb52:
    iVar2 = 0;
    do {
      iVar3 = av_buffer_ref(local_2c[0]);
      if (iVar3 == 0) goto LAB_0003cace;
      iVar8 = *(int *)(local_30 + 0x188);
      uVar10 = av_buffer_create(*(undefined4 *)(*(int *)(local_30 + 0x40) + iVar2 * 4 + 0x20),
                                *(undefined4 *)(local_30 + 0x20),0x3c7cd,iVar3,
                                (*(uint *)(param_2 + 100) & 2) == 0);
      iVar5 = *(int *)(local_30 + 0x188);
      *(undefined4 *)(iVar8 + iVar2 * 4) = uVar10;
      iVar3 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      if (*(int *)(iVar5 + iVar3) == 0) goto LAB_0003cb3e;
    } while (iVar2 != iVar1);
  }
LAB_0003ca64:
  iVar1 = av_buffersrc_add_frame_flags(param_1,local_30,param_3);
LAB_0003ca6e:
  av_buffer_unref(local_2c);
  av_frame_free(&local_30);
  return iVar1;
LAB_0003cb3e:
  iVar1 = -0xc;
  av_frame_unref(local_30);
  goto LAB_0003ca6e;
}
