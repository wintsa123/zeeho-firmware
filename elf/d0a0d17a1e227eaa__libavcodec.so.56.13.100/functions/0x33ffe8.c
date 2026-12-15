// 功能：实现 avcodec_default_get_buffer2：中止执行流程或报告断言失败；调用 avcodec_align_dimensions2、av_image_fill_linesizes、FUN_003e7f94、av_image_fill_pointers、av_buffer_pool_uninit，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_003401fa，根据条件分支处理。
// 名称：avcodec_default_get_buffer2
// 地址：0x33ffe8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avcodec_default_get_buffer2(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  size_t __n;
  int *piVar12;
  int *piVar13;
  uint local_80;
  int local_7c;
  int local_78 [4];
  int local_68;
  int iStack_64;
  int local_60;
  int local_5c;
  int local_48 [9];

  iVar5 = *(int *)(param_1 + 0x40);
  piVar7 = *(int **)(iVar5 + 0x18);
  if (*(int *)(param_1 + 8) == 0) {
    local_80 = param_2[0x11];
    local_7c = param_2[0x12];
    local_78[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_78[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_78[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_78[0] = 0;
    if (((piVar7[4] == param_2[0x14]) && (local_80 == piVar7[5])) && (local_7c == piVar7[6])) {
      param_2[0x48] = 1;
      goto LAB_003401fa;
    }
    avcodec_align_dimensions2(param_1,&local_80,&local_7c,piVar7 + 7);
    uVar9 = local_80;
    do {
      av_image_fill_linesizes(local_48,*(undefined4 *)(param_1 + 0x8c),uVar9);
      uVar9 = (-local_80 & local_80) + local_80;
      local_80 = uVar9;
      FUN_003e7f94(local_48[0],piVar7[7]);
      FUN_003e7f94(local_48[1],piVar7[8]);
      FUN_003e7f94(local_48[2],piVar7[9]);
      FUN_003e7f94(local_48[3],piVar7[10]);
    } while (extraout_r1_02 != 0 ||
             (extraout_r1_01 != 0 || (extraout_r1 != 0 || extraout_r1_00 != 0)));
    iVar5 = av_image_fill_pointers(&local_68,*(undefined4 *)(param_1 + 0x8c),local_7c,0,local_48);
    if (iVar5 < 0) {
      return -1;
    }
    if (iStack_64 == 0) {
      iVar1 = 0;
      iVar2 = 0;
    }
    else {
      local_78[0] = iStack_64 - local_68;
      if (local_60 == 0) {
        iVar2 = 1;
        iVar1 = local_78[0];
      }
      else {
        local_78[1] = local_60 - iStack_64;
        if (local_5c == 0) {
          iVar2 = 2;
          iVar1 = local_60 - local_68;
        }
        else {
          local_78[2] = local_5c - local_60;
          iVar2 = 3;
          iVar1 = local_5c - local_68;
        }
      }
    }
    local_78[iVar2] = iVar5 - iVar1;
    piVar10 = piVar7 + 0xf;
    piVar12 = local_48;
    piVar13 = local_78;
    do {
      av_buffer_pool_uninit(piVar10 + -0xf);
      iVar5 = *piVar13;
      piVar11 = piVar10 + 1;
      *piVar10 = *piVar12;
      if (iVar5 != 0) {
        iVar5 = av_buffer_pool_init(iVar5 + 0x17,av_buffer_allocz);
        piVar10[-0xf] = iVar5;
        if (iVar5 == 0) goto LAB_0034029c;
      }
      piVar10 = piVar11;
      piVar12 = piVar12 + 1;
      piVar13 = piVar13 + 1;
    } while (piVar11 != piVar7 + 0x13);
    iVar2 = param_2[0x11];
    iVar1 = param_2[0x14];
    piVar7[6] = param_2[0x12];
    iVar5 = *(int *)(param_1 + 8);
    piVar7[4] = iVar1;
    piVar7[5] = iVar2;
    param_2[0x48] = 1;
  }
  else {
    if (*(int *)(param_1 + 8) != 1) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","0","libavcodec/utils.c",0x255);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar1 = av_frame_get_channels(param_2);
    iVar2 = av_sample_fmt_is_planar(param_2[0x14]);
    iVar5 = 1;
    if (iVar2 != 0) {
      iVar5 = iVar1;
    }
    if (((piVar7[4] == param_2[0x14]) && (piVar7[0x13] == iVar5)) &&
       ((iVar1 == piVar7[0x14] && (param_2[0x13] == piVar7[0x15])))) {
      iVar5 = *(int *)(param_1 + 8);
    }
    else {
      av_buffer_pool_uninit(piVar7);
      iVar2 = av_samples_get_buffer_size(piVar7 + 0xf,iVar1,param_2[0x13],param_2[0x14],0);
      if (iVar2 < 0) {
LAB_003402a0:
        av_buffer_pool_uninit(piVar7);
        av_buffer_pool_uninit(piVar7 + 1);
        av_buffer_pool_uninit(piVar7 + 2);
        av_buffer_pool_uninit(piVar7 + 3);
        piVar7[4] = -1;
        piVar7[0x14] = 0;
        piVar7[0x15] = 0;
        piVar7[0x13] = 0;
        piVar7[5] = 0;
        piVar7[6] = 0;
        return iVar2;
      }
      iVar2 = av_buffer_pool_init(piVar7[0xf],0);
      *piVar7 = iVar2;
      if (iVar2 == 0) {
LAB_0034029c:
        iVar2 = -0xc;
        goto LAB_003402a0;
      }
      iVar6 = param_2[0x13];
      iVar2 = param_2[0x14];
      piVar7[0x13] = iVar5;
      piVar7[0x14] = iVar1;
      piVar7[0x15] = iVar6;
      iVar5 = *(int *)(param_1 + 8);
      piVar7[4] = iVar2;
    }
    param_2[0x48] = 1;
  }
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0x40);
LAB_003401fa:
    iVar5 = *(int *)(iVar5 + 0x18);
    if (*param_2 == 0) {
      piVar7 = param_2 + -1;
      *param_2 = 0;
      param_2[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_2[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_2[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_2[4] = 0;
      param_2[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_2[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_2[7] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      param_2[0x10] = (int)param_2;
      iVar1 = 0;
      piVar10 = (int *)(iVar5 + -4);
      do {
        if (piVar10[1] == 0) break;
        piVar7[9] = piVar10[0x10];
        iVar5 = av_buffer_pool_get();
        piVar7[0x5b] = iVar5;
        if (iVar5 == 0) goto LAB_003400d8;
        iVar1 = iVar1 + 1;
        piVar7 = piVar7 + 1;
        *piVar7 = *(int *)(iVar5 + 4);
        piVar10 = piVar10 + 1;
      } while (iVar1 != 4);
      __n = (8 - iVar1) * 4;
      memset(param_2 + iVar1,0,__n);
      memset(param_2 + iVar1 + 8,0,__n);
      if ((param_2[1] != 0) && (param_2[2] == 0)) {
        avpriv_set_systematic_pal2(param_2[1],*(undefined4 *)(param_1 + 0x8c));
      }
      if (-1 < *(int *)(param_1 + 0x2b0) << 0x10) {
        return 0;
      }
      iVar5 = 0;
      av_log(param_1,0x30,"default_get_buffer called on pic %p\n",param_2);
    }
    else {
      iVar5 = -1;
      av_log(param_1,0x10,"pic->data[0]!=NULL in avcodec_default_get_buffer\n");
    }
    return iVar5;
  }
  if (iVar5 != 1) {
    return -1;
  }
  puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x40) + 0x18);
  iVar5 = puVar8[0x13];
  param_2[8] = puVar8[0xf];
  if (iVar5 < 9) {
    param_2[0x10] = (int)param_2;
    if (param_2[99] != 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","frame->nb_extended_buf == 0","libavcodec/utils.c"
             ,0x275);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (iVar5 < 1) goto LAB_0034039a;
  }
  else {
    if (iVar5 < 0x1fffffff) {
      iVar1 = av_mallocz(iVar5 << 2);
      param_2[99] = iVar5 + -8;
      param_2[0x10] = iVar1;
    }
    else {
      param_2[99] = iVar5 + -8;
      param_2[0x10] = 0;
      if (0x1ffffffe < iVar5 + -8) {
        param_2[0x62] = 0;
        goto LAB_0034030c;
      }
    }
    iVar5 = av_mallocz((iVar5 + -8) * 4);
    param_2[0x62] = iVar5;
    if (iVar5 == 0 || param_2[0x10] == 0) {
LAB_0034030c:
      av_freep(param_2 + 0x10);
      av_freep(param_2 + 0x62);
      return -0xc;
    }
    iVar5 = 8;
  }
  piVar7 = param_2 + -1;
  iVar1 = 0;
  do {
    iVar2 = av_buffer_pool_get(*puVar8);
    piVar7[0x5b] = iVar2;
    if (iVar2 == 0) goto LAB_003400d8;
    iVar6 = *(int *)(iVar2 + 4);
    iVar2 = param_2[0x10];
    piVar7 = piVar7 + 1;
    *piVar7 = iVar6;
    *(int *)(iVar2 + iVar1 * 4) = iVar6;
    iVar1 = iVar1 + 1;
  } while (iVar1 < iVar5);
  if (0 < param_2[99]) {
    iVar1 = param_2[0x62];
    iVar5 = 0;
    do {
      iVar6 = iVar5 * 4;
      uVar3 = av_buffer_pool_get(*puVar8);
      *(undefined4 *)(iVar1 + iVar5 * 4) = uVar3;
      iVar1 = param_2[0x62];
      iVar2 = *(int *)(iVar1 + iVar5 * 4);
      if (iVar2 == 0) {
LAB_003400d8:
        av_frame_unref(param_2);
        return -0xc;
      }
      iVar5 = iVar5 + 1;
      iVar4 = param_2[99];
      *(undefined4 *)(param_2[0x10] + iVar6 + 0x20) = *(undefined4 *)(iVar2 + 4);
    } while (iVar5 < iVar4);
  }
LAB_0034039a:
  if (*(int *)(param_1 + 0x2b0) << 0x10 < 0) {
    av_log(param_1,0x30,"default_get_buffer called on frame %p",param_2);
    return 0;
  }
  return 0;
}
