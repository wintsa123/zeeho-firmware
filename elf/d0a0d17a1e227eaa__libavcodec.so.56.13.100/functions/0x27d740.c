// 功能：内部函数：中止执行流程或报告断言失败；调用 FUN_0027d4f8、av_log、abort、av_codec_is_encoder、avcodec_default_get_buffer2，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_0027dbf6，根据条件分支处理。
// 名称：FUN_0027d740
// 地址：0x27d740
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_0027d740(int param_1,int *param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;

  if ((param_2[4] != 0) &&
     ((param_2[0x16] != *(int *)(param_1 + 0x2c4) || (param_2[0x17] != *(int *)(param_1 + 0x2c8)))))
  {
    FUN_0027d4f8(param_2);
  }
  if (param_3 == 0) {
    if (((int *)*param_2)[0x5a] != 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","!pic->f->buf[0]","libavcodec/mpegvideo.c",0x299);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar3 = av_codec_is_encoder(*(undefined4 *)(*(int *)(param_1 + 0x254) + 0xc));
    uVar6 = *(uint *)(param_1 + 0x280);
    iVar4 = *param_2;
    bVar12 = 0xa7 < uVar6;
    if (uVar6 != 0xa8) {
      bVar12 = uVar6 != 0x98;
    }
    param_2[1] = iVar4;
    iVar5 = *(int *)(param_1 + 0x254);
    if (!bVar12 || (uVar6 == 0xa8 || uVar6 == 0x99)) {
      uVar11 = *(undefined4 *)(iVar5 + 0x78);
      uVar10 = *(undefined4 *)(iVar5 + 0x7c);
      *(undefined4 *)(iVar4 + 0x50) = *(undefined4 *)(iVar5 + 0x8c);
      *(undefined4 *)(iVar4 + 0x44) = uVar11;
      *(undefined4 *)(iVar4 + 0x48) = uVar10;
      iVar4 = avcodec_default_get_buffer2(iVar5,iVar4,0);
    }
    else {
      if (iVar3 != 0) {
        iVar7 = *(int *)(iVar5 + 0x7c);
        *(int *)(iVar4 + 0x44) = *(int *)(iVar5 + 0x78) + 0x20;
        *(int *)(iVar4 + 0x48) = iVar7 + 0x20;
      }
      iVar4 = FUN_002c2c7c(iVar5,param_2 + 1,param_2[0x24] != 0);
    }
    piVar1 = (int *)*param_2;
    if ((iVar4 < 0) || (piVar1[0x5a] == 0)) {
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,"get_buffer() failed (%d %p)\n",iVar4,*piVar1);
      return 0xffffffff;
    }
    if (iVar3 == 0) {
      iVar4 = *(int *)(param_1 + 0x254);
    }
    else {
      if (*piVar1 != 0) {
        *piVar1 = *piVar1 + (piVar1[8] + 1) * 0x10;
        if (piVar1[1] != 0) {
          piVar1[1] = piVar1[9] * (0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff)) +
                      (0x10 >> (*(uint *)(param_1 + 0x1768) & 0xff)) + piVar1[1];
          if (piVar1[2] != 0) {
            piVar1[2] = piVar1[10] * (0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff)) +
                        (0x10 >> (*(uint *)(param_1 + 0x1768) & 0xff)) + piVar1[2];
            if (piVar1[3] != 0) {
              piVar1[3] = piVar1[0xb] * (0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff)) +
                          (0x10 >> (*(uint *)(param_1 + 0x1768) & 0xff)) + piVar1[3];
              if (piVar1[4] != 0) {
                piVar1[4] = piVar1[0xc] * (0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff)) +
                            (0x10 >> (*(uint *)(param_1 + 0x1768) & 0xff)) + piVar1[4];
                if (piVar1[5] != 0) {
                  piVar1[5] = piVar1[0xd] * (0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff)) +
                              (0x10 >> (*(uint *)(param_1 + 0x1768) & 0xff)) + piVar1[5];
                  if (piVar1[6] != 0) {
                    piVar1[6] = piVar1[0xe] * (0x10 >> (*(uint *)(param_1 + 0x176c) & 0xff)) +
                                (0x10 >> (*(uint *)(param_1 + 0x1768) & 0xff)) + piVar1[6];
                  }
                }
              }
            }
          }
        }
      }
      iVar4 = *(int *)(param_1 + 0x254);
      iVar3 = *(int *)(iVar4 + 0x7c);
      piVar1[0x11] = *(int *)(iVar4 + 0x78);
      piVar1[0x12] = iVar3;
    }
    if ((*(int *)(iVar4 + 0x2c8) != 0) && (*(int *)(*(int *)(iVar4 + 0x2c8) + 0x28) != 0)) {
      iVar3 = av_buffer_allocz();
      param_2[0x1a] = iVar3;
      if (iVar3 == 0) {
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,
               "alloc_frame_buffer() failed (hwaccel private data allocation)\n");
        return 0xffffffff;
      }
      piVar1 = (int *)*param_2;
      param_2[0x1b] = *(int *)(iVar3 + 4);
    }
    if (*(int *)(param_1 + 0x2e0) == 0) {
      iVar3 = piVar1[9];
    }
    else if ((*(int *)(param_1 + 0x2e0) != piVar1[8]) ||
            (iVar3 = piVar1[9], *(int *)(param_1 + 0x2e4) != iVar3)) {
      pcVar2 = "get_buffer() failed (stride changed)\n";
      goto LAB_0027dbf6;
    }
    if (piVar1[10] != iVar3) {
      pcVar2 = "get_buffer() failed (uv stride mismatch)\n";
LAB_0027dbf6:
      av_log(*(undefined4 *)(param_1 + 0x254),0x10,pcVar2);
      FUN_0027d6dc(param_1,param_2);
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x778) == 0) {
      iVar3 = FUN_0027a9fc(param_1,piVar1[8]);
      if (iVar3 < 0) {
        pcVar2 = "get_buffer() failed to allocate context scratch buffers.\n";
        goto LAB_0027dbf6;
      }
      piVar1 = (int *)*param_2;
      iVar3 = piVar1[9];
    }
    *(int *)(param_1 + 0x2e0) = piVar1[8];
    *(int *)(param_1 + 0x2e4) = iVar3;
    iVar3 = param_2[4];
  }
  else {
    if (*(int *)*param_2 == 0) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","pic->f->data[0]","libavcodec/mpegvideo.c",0x296);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    param_2[0x25] = 1;
    iVar3 = param_2[4];
  }
  if (iVar3 != 0) {
    if (((((((param_2[0x12] != 0) && (iVar3 = av_buffer_make_writable(param_2 + 0x12), iVar3 < 0))
           || ((param_2[0x14] != 0 && (iVar3 = av_buffer_make_writable(param_2 + 0x14), iVar3 < 0)))
           ) || ((param_2[0x18] != 0 && (iVar3 = av_buffer_make_writable(param_2 + 0x18), iVar3 < 0)
                 ))) ||
         (((param_2[0xc] != 0 && (iVar3 = av_buffer_make_writable(param_2 + 0xc), iVar3 < 0)) ||
          ((((param_2[4] != 0 && (iVar3 = av_buffer_make_writable(param_2 + 4), iVar3 < 0)) ||
            ((param_2[10] != 0 && (iVar3 = av_buffer_make_writable(param_2 + 10), iVar3 < 0)))) ||
           ((param_2[6] != 0 && (iVar3 = av_buffer_make_writable(param_2 + 6), iVar3 < 0)))))))) ||
        ((param_2[0xe] != 0 && (iVar3 = av_buffer_make_writable(param_2 + 0xe), iVar3 < 0)))) ||
       (((param_2[7] != 0 && (iVar3 = av_buffer_make_writable(param_2 + 7), iVar3 < 0)) ||
        ((param_2[0xf] != 0 && (iVar3 = av_buffer_make_writable(param_2 + 0xf), iVar3 < 0))))))
    goto LAB_0027d9be;
    iVar3 = *(int *)(param_1 + 0x288);
    goto LAB_0027d840;
  }
  iVar4 = *(int *)(param_1 + 0x2c8);
  iVar5 = *(int *)(param_1 + 0x2cc);
  iVar7 = *(int *)(param_1 + 0x2d0);
  iVar9 = iVar4 * iVar5 + iVar5;
  iVar5 = iVar9 - iVar5;
  iVar9 = iVar9 + 1;
  iVar3 = av_buffer_allocz(iVar5 + 2);
  iVar8 = *(int *)(param_1 + 0x2cc);
  param_2[0xc] = iVar3;
  iVar3 = av_buffer_allocz(iVar9 + iVar8);
  iVar8 = *(int *)(param_1 + 0x2cc);
  param_2[4] = iVar3;
  iVar3 = av_buffer_allocz((iVar9 + iVar8) * 4);
  param_2[10] = iVar3;
  if ((param_2[0xc] == 0) || (iVar3 == 0 || param_2[4] == 0)) goto LAB_0027d9be;
  if (*(int *)(param_1 + 0x288) == 0) {
    if (*(int *)(param_1 + 0x26c) == 2) goto LAB_0027db26;
LAB_0027d9a6:
    iVar3 = 0;
    if ((*(int *)(*(int *)(param_1 + 0x254) + 0x2b4) != 0) ||
       (*(int *)(*(int *)(param_1 + 0x254) + 0x5c) << 3 < 0)) goto LAB_0027db26;
  }
  else {
    iVar3 = av_buffer_allocz(iVar5 * 2);
    param_2[0x12] = iVar3;
    iVar3 = av_buffer_allocz(iVar5 * 2);
    param_2[0x14] = iVar3;
    iVar3 = av_buffer_allocz(iVar5);
    param_2[0x18] = iVar3;
    if ((param_2[0x12] == 0) || (iVar3 == 0 || param_2[0x14] == 0)) goto LAB_0027d9be;
    if ((*(int *)(param_1 + 0x26c) != 2) && (*(int *)(param_1 + 0x288) == 0)) goto LAB_0027d9a6;
LAB_0027db26:
    iVar3 = (iVar7 * iVar4 * 2 + 4) * 4;
    if (iVar3 != 0) {
      iVar4 = av_buffer_allocz(iVar3);
      param_2[6] = iVar4;
      iVar4 = av_buffer_allocz(iVar5 * 4);
      param_2[0xe] = iVar4;
      if (iVar4 == 0 || param_2[6] == 0) {
LAB_0027d9be:
        av_log(*(undefined4 *)(param_1 + 0x254),0x10,"Error allocating a picture.\n");
        FUN_0027d6dc(param_1,param_2);
        FUN_0027d4f8(param_2);
        return 0xfffffff4;
      }
      iVar3 = av_buffer_allocz(iVar3);
      param_2[7] = iVar3;
      iVar3 = av_buffer_allocz(iVar5 * 4);
      param_2[0xf] = iVar3;
      if (iVar3 == 0 || param_2[7] == 0) goto LAB_0027d9be;
    }
    iVar3 = *(int *)(param_1 + 0x288);
  }
  iVar4 = *(int *)(param_1 + 0x2c8);
  param_2[0x16] = *(int *)(param_1 + 0x2c4);
  param_2[0x17] = iVar4;
LAB_0027d840:
  if (iVar3 != 0) {
    iVar3 = *(int *)(param_2[0x14] + 4);
    iVar4 = *(int *)(param_2[0x18] + 4);
    param_2[0x13] = *(int *)(param_2[0x12] + 4);
    param_2[0x15] = iVar3;
    param_2[0x19] = iVar4;
  }
  iVar5 = *(int *)(param_1 + 0x2cc);
  iVar3 = *(int *)(param_2[4] + 4);
  iVar4 = *(int *)(param_2[10] + 4);
  param_2[0xd] = *(int *)(param_2[0xc] + 4);
  param_2[5] = iVar3 + iVar5 * 2 + 1;
  param_2[0xb] = iVar5 * 8 + 4 + iVar4;
  if (param_2[6] != 0) {
    iVar3 = *(int *)(param_2[0xf] + 4);
    iVar5 = *(int *)(param_2[7] + 4);
    iVar4 = *(int *)(param_2[6] + 4);
    param_2[0x10] = *(int *)(param_2[0xe] + 4);
    param_2[0x11] = iVar3;
    param_2[8] = iVar4 + 0x10;
    param_2[9] = iVar5 + 0x10;
  }
  return 0;
}
