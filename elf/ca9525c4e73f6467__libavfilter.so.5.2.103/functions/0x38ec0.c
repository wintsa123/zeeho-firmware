// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_frame_free、av_frame_is_writable、VectorSignedToFloat、FUN_0007d5ac、av_log，使用字符串 "Processing command time:%f command:%s arg:%s "，并访问全局量 LAB_000390d0，根据条件分支处理。
// 名称：FUN_00038ec0
// 地址：0x38ec0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_00038ec0(int param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint in_fpscr;
  undefined4 extraout_s1;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  longlong lVar18;
  code *local_48;
  int local_44 [2];
  int local_3c [2];

  iVar8 = *(int *)(param_1 + 8);
  pdVar11 = *(double **)(iVar8 + 0x3c);
  local_3c[0] = 0;
  local_44[0] = param_2;
  if (*(int *)(param_1 + 0x90) != 0) {
    av_frame_free(local_44);
    return -0x20464f45;
  }
  local_48 = *(code **)(*(int *)(param_1 + 0xc) + 0x24);
  if (local_48 == (code *)0x0) {
    local_48 = FUN_00039b04 + 1;
  }
  if ((*(int *)(*(int *)(param_1 + 0xc) + 0x38) == 0) ||
     (iVar4 = av_frame_is_writable(param_2), iVar4 != 0)) {
    iVar4 = local_44[0];
joined_r0x00038f02:
    while (local_3c[0] = iVar4, pdVar11 != (double *)0x0) {
      iVar9 = *(int *)(iVar4 + 0x88);
      iVar10 = *(int *)(iVar4 + 0x8c);
      dVar14 = *pdVar11;
      dVar17 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x38),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar15 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar16 = (double)FUN_0007d5ac(iVar9,iVar10);
      dVar16 = (dVar17 / dVar15) * dVar16;
      uVar2 = in_fpscr & 0xfffffff | (uint)(dVar14 == dVar16) << 0x1e;
      in_fpscr = uVar2 | (uint)(dVar16 <= dVar14) << 0x1d;
      if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar2 >> 0x1e,0)) {
        iVar5 = *(int *)(iVar8 + 0x40);
        goto joined_r0x00038f94;
      }
      av_log(*(undefined4 *)(param_1 + 8),0x30,"Processing command time:%f command:%s arg:%s\n",
             *(undefined4 *)(pdVar11 + 1),dVar14,*(undefined4 *)(pdVar11 + 1),
             *(undefined4 *)((int)pdVar11 + 0xc));
      avfilter_process_command
                (*(undefined4 *)(param_1 + 8),*(undefined4 *)(pdVar11 + 1),
                 *(undefined4 *)((int)pdVar11 + 0xc),0,0,*(undefined4 *)(pdVar11 + 2));
      FUN_00038784(*(undefined4 *)(param_1 + 8));
      iVar4 = local_3c[0];
      pdVar11 = *(double **)(*(int *)(param_1 + 8) + 0x3c);
    }
    iVar5 = *(int *)(iVar8 + 0x40);
    iVar9 = *(int *)(iVar4 + 0x88);
    iVar10 = *(int *)(iVar4 + 0x8c);
joined_r0x00038f94:
    if (iVar5 != 0) {
      lVar18 = av_frame_get_pkt_pos(iVar4);
      pdVar11 = *(double **)(iVar8 + 0x48);
      dVar16 = (double)FUN_0007d5ac(*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4))
      ;
      pdVar11[1] = dVar16;
      if (iVar10 == -0x80000000 && iVar9 == 0) {
        dVar16 = NAN;
      }
      else {
        dVar15 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x38),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x3c),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar16 = (double)FUN_0007d5ac(iVar9,iVar10);
        dVar16 = (dVar15 / dVar14) * dVar16;
      }
      uVar6 = *(undefined4 *)(param_1 + 0x14);
      uVar7 = *(undefined4 *)(param_1 + 0x18);
      *pdVar11 = dVar16;
      dVar14 = (double)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
      dVar16 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
      pdVar11[3] = dVar14;
      pdVar11[4] = dVar16;
      if (lVar18 == -1) {
        dVar16 = NAN;
      }
      else {
        fVar3 = (float)FUN_0007d7a8((int)lVar18,(int)((ulonglong)lVar18 >> 0x20));
        dVar16 = (double)fVar3;
      }
      uVar6 = *(undefined4 *)(iVar8 + 0x44);
      pdVar11[2] = dVar16;
      uVar6 = av_expr_eval(uVar6,pdVar11,0);
      bVar1 = ABS((double)CONCAT44(extraout_s1,uVar6)) < 0.5;
      if (!bVar1) {
        iVar4 = local_3c[0];
      }
      *(uint *)(iVar8 + 0x4c) = (uint)bVar1;
      if ((bVar1) && (iVar4 = local_3c[0], *(int *)(*(int *)(iVar8 + 4) + 0x14) << 0xf < 0)) {
        local_48 = FUN_00039b04 + 1;
      }
    }
    iVar4 = (*local_48)(param_1,iVar4);
    *(undefined4 *)(param_1 + 0x98) = 0;
    iVar8 = *(int *)(param_1 + 0xa4) + (uint)(0xfffffffe < *(uint *)(param_1 + 0xa0));
    *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) + 1;
    *(int *)(param_1 + 0xa4) = iVar8;
    FUN_00038d9c(param_1,iVar8,iVar9,iVar10);
  }
  else {
    av_log(*(undefined4 *)(param_1 + 8),0x30,"Copying data in avfilter.\n");
    if (*(int *)(param_1 + 0x10) == 0) {
      local_3c[0] = FUN_0007a260(param_1,*(undefined4 *)(param_1 + 0x14),
                                 *(undefined4 *)(param_1 + 0x18));
      if (local_3c[0] != 0) goto LAB_000390d0;
LAB_0003913c:
      iVar4 = -0xc;
    }
    else if (*(int *)(param_1 + 0x10) == 1) {
      local_3c[0] = FUN_00034720(param_1,*(undefined4 *)(local_44[0] + 0x4c));
      if (local_3c[0] == 0) goto LAB_0003913c;
LAB_000390d0:
      iVar4 = av_frame_copy_props(local_3c[0],local_44[0]);
      if (-1 < iVar4) {
        if (*(int *)(param_1 + 0x10) == 0) {
          av_image_copy(local_3c[0],local_3c[0] + 0x20,local_44[0],local_44[0] + 0x20,
                        *(undefined4 *)(local_44[0] + 0x50),*(undefined4 *)(local_44[0] + 0x44),
                        *(undefined4 *)(local_44[0] + 0x48));
        }
        else {
          if (*(int *)(param_1 + 0x10) != 1) goto LAB_0003914e;
          uVar7 = *(undefined4 *)(local_44[0] + 0x40);
          uVar12 = *(undefined4 *)(local_44[0] + 0x4c);
          uVar13 = *(undefined4 *)(local_3c[0] + 0x40);
          uVar6 = av_get_channel_layout_nb_channels
                            (*(undefined4 *)(local_44[0] + 0x160),
                             *(undefined4 *)(local_44[0] + 0x164));
          av_samples_copy(uVar13,uVar7,0,0,uVar12,uVar6,*(undefined4 *)(local_44[0] + 0x50));
        }
        av_frame_free(local_44);
        iVar4 = local_3c[0];
        goto joined_r0x00038f02;
      }
    }
    else {
LAB_0003914e:
      iVar4 = -0x16;
    }
    av_frame_free(local_3c);
    av_frame_free(local_44);
  }
  return iVar4;
}
