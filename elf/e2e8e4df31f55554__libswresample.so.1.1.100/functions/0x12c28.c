// 功能：实现 swr_init：中止执行流程或报告断言失败；调用 FUN_00012b22、av_log、av_get_channel_layout_nb_channels、av_get_default_channel_layout、av_get_planar_sample_fmt，使用字符串 "Requested input sample format %d is invalid "，并访问全局量 DAT_0002deb0，根据条件分支处理。
// 名称：swr_init
// 地址：0x12c28
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00012f4a */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int swr_init(int param_1)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  void *__src;
  void *__src_00;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  undefined1 auStack_828 [1024];
  undefined1 auStack_428 [1028];

  FUN_00012b22();
  if (9 < *(int *)(param_1 + 0xc)) {
    av_log(param_1,0x10,"Requested input sample format %d is invalid\n");
    return -0x16;
  }
  if (9 < *(int *)(param_1 + 0x14)) {
    av_log(param_1,0x10,"Requested output sample format %d is invalid\n");
    return -0x16;
  }
  iVar3 = av_get_channel_layout_nb_channels
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  if (0x20 < iVar3) {
    av_log(param_1,0x18,"Input channel layout 0x%llx is invalid or unsupported.\n");
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  iVar3 = av_get_channel_layout_nb_channels
                    (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  if (0x20 < iVar3) {
    av_log(param_1,0x18,"Output channel layout 0x%llx is invalid or unsupported.\n");
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  if (*(int *)(param_1 + 0x54) != 0) {
    av_log(param_1,0x10,"Requested resampling engine is unavailable\n");
    return -0x16;
  }
  *(undefined4 **)(param_1 + 0x1b44) = &DAT_0002deb0;
  if (*(int *)(param_1 + 0x50) == 0) {
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x16d0);
  }
  iVar3 = *(int *)(param_1 + 0x50);
  if (iVar3 == 0) {
LAB_00012d26:
    if (*(int *)(param_1 + 0x1c) != 0 || *(int *)(param_1 + 0x18) != 0) goto LAB_00012d30;
  }
  else if (*(int *)(param_1 + 0x18) != 0 || *(int *)(param_1 + 0x1c) != 0) {
    iVar4 = av_get_channel_layout_nb_channels();
    if (iVar3 == iVar4) goto LAB_00012d26;
    av_log(param_1,0x18,
           "Input channel layout has a different number of channels than the number of used channels, ignoring layout\n"
          );
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  uVar16 = av_get_default_channel_layout(*(undefined4 *)(param_1 + 0x50));
  *(undefined8 *)(param_1 + 0x18) = uVar16;
LAB_00012d30:
  if (*(int *)(param_1 + 0x24) == 0 && *(int *)(param_1 + 0x20) == 0) {
    uVar16 = av_get_default_channel_layout(*(undefined4 *)(param_1 + 0x1930));
    *(undefined8 *)(param_1 + 0x20) = uVar16;
  }
  if ((*(int *)(param_1 + 0x24) == *(int *)(param_1 + 0x1c) &&
       *(int *)(param_1 + 0x20) == *(int *)(param_1 + 0x18)) &&
     (in_fpscr = in_fpscr & 0xfffffff | (uint)(*(float *)(param_1 + 0x40) == 1.0) << 0x1e,
     (byte)(in_fpscr >> 0x1e) != 0)) {
    uVar8 = (uint)(*(int *)(param_1 + 0x1648) != 0);
  }
  else {
    uVar8 = 1;
  }
  *(uint *)(param_1 + 0x1644) = uVar8;
  if (*(int *)(param_1 + 0x10) == -1) {
    iVar3 = av_get_planar_sample_fmt(*(undefined4 *)(param_1 + 0xc));
    if (iVar3 < 7) {
      *(undefined4 *)(param_1 + 0x10) = 6;
    }
    else {
      iVar3 = av_get_planar_sample_fmt(*(undefined4 *)(param_1 + 0xc));
      if ((((iVar3 == 7) &&
           (iVar3 = av_get_planar_sample_fmt(*(undefined4 *)(param_1 + 0x14)), iVar3 == 7)) &&
          (*(int *)(param_1 + 0x1644) == 0)) && (*(int *)(param_1 + 0x54) != 1)) {
        *(undefined4 *)(param_1 + 0x10) = 7;
      }
      else {
        iVar3 = av_get_planar_sample_fmt(*(undefined4 *)(param_1 + 0xc));
        if (iVar3 < 9) {
          *(undefined4 *)(param_1 + 0x10) = 8;
        }
        else {
          av_log(param_1,0x30,"Using double precision mode\n");
          *(undefined4 *)(param_1 + 0x10) = 9;
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x10) - 6U < 4) {
    __src = (void *)(param_1 + 0x164c);
    __src_00 = (void *)(param_1 + 0x18ac);
    FUN_00012bd2(__src,*(undefined4 *)(param_1 + 0xc));
    FUN_00012bd2(__src_00,*(undefined4 *)(param_1 + 0x14));
    uVar8 = *(uint *)(param_1 + 0x2c);
    pfVar6 = (float *)(param_1 + 0x1634);
    uVar9 = *(uint *)(param_1 + 0x1638);
    iVar3 = *(int *)(param_1 + 0x163c);
    if (iVar3 == -0x80000000 && uVar9 == 0) {
      *(uint *)(param_1 + 0x1b28) = uVar9;
      *(int *)(param_1 + 0x1b2c) = iVar3;
    }
    else {
      uVar10 = in_fpscr & 0xfffffff;
      in_fpscr = uVar10 | (uint)(*pfVar6 == 0.0) << 0x1e;
      if (((byte)(in_fpscr >> 0x1e) != 0) &&
         (uVar10 = uVar10 | (uint)(*(float *)(param_1 + 0x1624) < 1.7014117e+38) << 0x1f,
         in_fpscr = uVar10 | (uint)NAN(*(float *)(param_1 + 0x1624)) << 0x1c,
         (byte)(uVar10 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1))) {
        *pfVar6 = 1.0;
      }
      uVar10 = (uint)((ulonglong)uVar8 * (ulonglong)uVar9);
      iVar3 = (int)((ulonglong)uVar8 * (ulonglong)uVar9 >> 0x20) +
              uVar9 * ((int)uVar8 >> 0x1f) + uVar8 * iVar3;
      *(uint *)(param_1 + 0x1b20) = uVar10;
      *(int *)(param_1 + 0x1b24) = iVar3;
      *(uint *)(param_1 + 0x1b28) = uVar10;
      *(int *)(param_1 + 0x1b2c) = iVar3;
    }
    uVar10 = *(uint *)(param_1 + 0x28);
    uVar9 = in_fpscr & 0xfffffff | (uint)(*pfVar6 == 0.0) << 0x1e;
    if ((byte)(uVar9 >> 0x1e) == 0) {
      dVar14 = (double)*pfVar6;
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar14 < 1.0001) << 0x1f |
              (uint)(dVar14 == 1.0001) << 0x1e;
      uVar9 = uVar1 | (uint)NAN(dVar14) << 0x1c;
      if (!NAN(*(float *)(param_1 + 0x1624))) {
        *(float *)(param_1 + 0x1624) = 0.001;
      }
      bVar2 = (byte)(uVar1 >> 0x18);
      if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar9 >> 0x1c) & 1)) {
        dVar15 = (double)VectorSignedToFloat(uVar10,(byte)(uVar9 >> 0x16) & 3);
        *(float *)(param_1 + 0x1630) = (float)(dVar14 / dVar15);
      }
    }
    piVar11 = (int *)(param_1 + 0x1b40);
    if ((uVar8 == uVar10) && (-1 < *(int *)(param_1 + 0x30) << 0x1f)) {
      (**(code **)(*(int *)(param_1 + 0x1b44) + 4))(piVar11);
    }
    else {
      iVar3 = (*(code *)**(undefined4 **)(param_1 + 0x1b44))
                        ((int)*(undefined8 *)(param_1 + 0x1608),
                         (int)((ulonglong)*(undefined8 *)(param_1 + 0x1608) >> 0x20),
                         (int)*(undefined8 *)(param_1 + 0x1618),*piVar11,uVar8,uVar10,
                         *(undefined4 *)(param_1 + 0x15fc));
      *piVar11 = iVar3;
    }
    if ((*(int *)(param_1 + 0x10) - 6U < 4) || (*piVar11 == 0)) {
      if (*(int *)(param_1 + 0x16d0) == 0) {
        uVar5 = av_get_channel_layout_nb_channels
                          (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
        *(undefined4 *)(param_1 + 0x16d0) = uVar5;
      }
      if (*(int *)(param_1 + 0x50) == 0) {
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x16d0);
      }
      if (*(int *)(param_1 + 0x1930) == 0) {
        uVar5 = av_get_channel_layout_nb_channels
                          (*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
        *(undefined4 *)(param_1 + 0x1930) = uVar5;
      }
      iVar3 = *(int *)(param_1 + 0x16d0);
      if (iVar3 == 0) {
        if (*(int *)(param_1 + 0x1c) != 0 || *(int *)(param_1 + 0x18) != 0) {
          av_log(0,0,"Assertion %s failed at %s:%d\n","!s->in_ch_layout");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar3 = -1;
        av_log(param_1,0x10,"Input channel count and layout are unset\n");
      }
      else {
        iVar4 = *(int *)(param_1 + 0x50);
        if ((((*(int *)(param_1 + 0x24) == 0 && *(int *)(param_1 + 0x20) == 0) ||
             (*(int *)(param_1 + 0x1c) == 0 && *(int *)(param_1 + 0x18) == 0)) &&
            (iVar4 != *(int *)(param_1 + 0x1930))) && (*(int *)(param_1 + 0x1648) == 0)) {
          av_get_channel_layout_string(auStack_828,0x400,iVar3);
          av_get_channel_layout_string(auStack_428,0x400,*(undefined4 *)(param_1 + 0x1930));
          iVar3 = -1;
          av_log(param_1,0x10,
                 "Rematrix is needed between %s and %s but there is not enough information to do it\n"
                 ,auStack_828);
        }
        else {
          if (iVar4 == 0) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","s->used_ch_count");
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (*(int *)(param_1 + 0x1930) == 0) {
            av_log(0,0,"Assertion %s failed at %s:%d\n","s->out.ch_count");
                    /* WARNING: Subroutine does not return */
            abort();
          }
          iVar7 = FUN_00019700(*(int *)(param_1 + 0x1930),iVar3);
          fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x2c),
                                              (byte)(uVar9 >> 0x16) & 3);
          fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x28),
                                              (byte)(uVar9 >> 0x16) & 3);
          iVar7 = iVar7 + -1;
          dVar15 = (double)VectorSignedToFloat(iVar7,(byte)(uVar9 >> 0x16) & 3);
          dVar14 = (double)(fVar12 / fVar13) - 1.0;
          bVar2 = (byte)(uVar9 >> 0x18) & 0xf | (byte)(((uint)(dVar15 < dVar14) << 0x1f) >> 0x18) |
                  (byte)(((uint)(dVar15 == dVar14) << 0x1e) >> 0x18) |
                  (byte)(((uint)(dVar14 <= dVar15) << 0x1d) >> 0x18);
          if ((char)bVar2 < '\0') {
            iVar7 = 1;
          }
          if (-1 < (char)bVar2) {
            iVar7 = 0;
          }
          *(int *)(param_1 + 0x1640) = iVar7;
          memcpy((void *)(param_1 + 0x1944),__src,0x98);
          memcpy((void *)(param_1 + 0x19dc),__src,0x98);
          memcpy((void *)(param_1 + 0x1a74),__src_00,0x98);
          if (((*piVar11 == 0) && (*(int *)(param_1 + 0x1644) == 0)) &&
             ((*(int *)(param_1 + 0x4c) == 0 && (*(int *)(param_1 + 0x58) == 0)))) {
            uVar5 = FUN_000149fc(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc),
                                 iVar3,0);
            *(undefined4 *)(param_1 + 0x1b3c) = uVar5;
            iVar3 = 0;
          }
          else {
            uVar5 = FUN_000149fc(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc),
                                 iVar4,*(undefined4 *)(param_1 + 0x4c));
            *(undefined4 *)(param_1 + 0x1b34) = uVar5;
            iVar3 = FUN_000149fc(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x10),
                                 *(undefined4 *)(param_1 + 0x1930),0);
            *(int *)(param_1 + 0x1b38) = iVar3;
            if ((*(int *)(param_1 + 0x1b34) == 0) || (iVar3 == 0)) {
              iVar3 = -0xc;
            }
            else {
              memcpy((void *)(param_1 + 0x16e4),__src,0x98);
              memcpy((void *)(param_1 + 0x1814),__src_00,0x98);
              memcpy((void *)(param_1 + 0x177c),__src,0x98);
              if (*(int *)(param_1 + 0x4c) != 0) {
                uVar5 = *(undefined4 *)(param_1 + 0x50);
                *(undefined4 *)(param_1 + 0x1800) = uVar5;
                *(undefined4 *)(param_1 + 0x1768) = uVar5;
                if (*piVar11 != 0) {
                  *(undefined4 *)(param_1 + 0x19c8) = uVar5;
                }
              }
              if (*(int *)(param_1 + 0x1640) == 0) {
                *(undefined4 *)(param_1 + 0x1800) = *(undefined4 *)(param_1 + 0x1930);
                if (*piVar11 != 0) {
                  *(undefined4 *)(param_1 + 0x19c8) = *(undefined4 *)(param_1 + 0x1930);
                }
              }
              FUN_00012bd2((void *)(param_1 + 0x16e4),*(undefined4 *)(param_1 + 0x10));
              FUN_00012bd2((void *)(param_1 + 0x177c),*(undefined4 *)(param_1 + 0x10));
              FUN_00012bd2((void *)(param_1 + 0x1814),*(undefined4 *)(param_1 + 0x10));
              if (*piVar11 != 0) {
                FUN_00012bd2((void *)(param_1 + 0x1944),*(undefined4 *)(param_1 + 0x10));
              }
              iVar3 = FUN_00014edc(param_1,*(undefined4 *)(param_1 + 0x14),
                                   *(undefined4 *)(param_1 + 0x10));
              if ((-1 < iVar3) &&
                 ((*(int *)(param_1 + 0x1644) != 0 || (iVar3 = 0, *(int *)(param_1 + 0x58) != 0))))
              {
                iVar3 = FUN_00012190(param_1);
              }
            }
          }
        }
      }
    }
    else {
      iVar3 = -1;
      av_log(param_1,0x10,"Resampling only supported with internal s16/s32/flt/dbl\n");
    }
  }
  else {
    uVar5 = av_get_sample_fmt_name();
    iVar3 = -0x16;
    av_log(param_1,0x10,
           "Requested sample format %s is not supported internally, S16/S32/FLT/DBL is supported\n",
           uVar5);
  }
  return iVar3;
}
