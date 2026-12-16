// 功能：内部函数：中止执行流程或报告断言失败；调用 memset、FUN_000116f6、VectorShiftRight、FUN_00011660、av_get_channel_layout_string，使用字符串 "Input channel layout \'%s\' is not supported "，并访问全局量 DAT_00019f8c，根据条件分支处理。
// 名称：FUN_00011748
// 地址：0x11748
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00011748(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 *__s;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  ulonglong uVar16;
  double dVar17;
  double dVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  undefined8 local_ae8;
  undefined1 auStack_ad0 [128];
  undefined4 local_a50 [4];
  double local_a40;
  double local_a38;
  double local_a30;
  double local_a28;
  double local_a20;
  double local_a10;
  double local_a08;
  double local_a00;
  double local_9b0;
  double local_9a8;
  double local_9a0;
  double local_998;
  double local_988;
  double local_980;
  double local_978;
  double local_970;
  double local_930;
  double local_928;
  double local_920;
  double local_918;
  double local_910;
  double local_908;
  double local_900;
  double local_8f8;
  double local_8f0;
  double local_8e8;
  double local_8e0;
  double local_7d0;
  double local_7c8;
  double local_740;
  double local_730;
  double local_5b0;
  double local_5a8;
  double local_588;
  double local_580;
  double local_520;
  double local_500;
  double local_488;
  double local_470;

  __s = local_a50;
  memset(__s,0,0xa20);
  iVar11 = *(int *)(param_1 + 0x48);
  uVar19 = FUN_000116f6(param_1);
  uVar1 = FUN_000116f6(param_1,(int)(uVar19 >> 0x20),*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24));
  uVar16 = VectorShiftRight(CONCAT44((int)uVar19,(int)uVar19),0x20);
  uVar13 = (int)uVar1 >> 0x1f;
  local_ae8._0_4_ = (uint)uVar16;
  local_ae8._4_4_ = (uint)(uVar16 >> 0x20);
  if (uVar1 == 0x60000000) {
    if ((uVar19 & 0x60000000) == 0) {
      uVar1 = 3;
      uVar13 = 0;
      if (local_ae8._4_4_ == 0 && (uint)local_ae8 == 0x60000000) {
        local_ae8 = 3;
        uVar16 = local_ae8;
      }
    }
  }
  else if ((local_ae8._4_4_ == 0 && (uint)local_ae8 == 0x60000000) && ((uVar1 & 0x60000000) == 0)) {
    local_ae8 = 3;
    uVar16 = local_ae8;
  }
  local_ae8 = uVar16;
  iVar2 = FUN_00011660((uint)local_ae8,local_ae8._4_4_);
  if (iVar2 == 0) {
    uVar20 = *(undefined8 *)(param_1 + 0x18);
    av_get_channel_layout_string(auStack_ad0,0x80,0xffffffff);
    av_log(param_1,0x10,"Input channel layout \'%s\' is not supported\n",auStack_ad0,uVar20);
    uVar3 = 0xffffffea;
  }
  else {
    iVar2 = FUN_00011660(uVar1,uVar13);
    if (iVar2 == 0) {
      uVar20 = *(undefined8 *)(param_1 + 0x20);
      av_get_channel_layout_string(auStack_ad0,0x80,0xffffffff);
      av_log(param_1,0x10,"Output channel layout \'%s\' is not supported\n",auStack_ad0,uVar20);
      uVar3 = 0xffffffea;
    }
    else {
      memset((void *)(param_1 + 0x1b48),0,0x1000);
      uVar4 = 0;
      uVar7 = local_ae8._4_4_ & uVar13;
      do {
        if (((((uint)local_ae8 & uVar1) >> (uVar4 & 0xff) | uVar7 << (0x20 - uVar4 & 0xff) |
             uVar7 >> (uVar4 - 0x20 & 0xff)) & 1) != 0) {
          __s[uVar4 * 0x26] = 0;
          local_a50[uVar4 * 0x26 + 1] = 0x3ff00000;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 != 0x12);
      uVar4 = (uint)local_ae8 & ~uVar1;
      if ((uVar4 & 4) != 0) {
        if ((uVar1 & 3) != 3) {
          av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,"libswresample/rematrix.c",0xaa)
          ;
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if ((local_ae8 & 3) == 0) {
          local_a40 = local_a40 + 0.7071067811865476;
          local_9b0 = local_9b0 + 0.7071067811865476;
        }
        else {
          local_a40 = local_a40 + (double)*(float *)(param_1 + 0x38);
          local_9b0 = local_9b0 + (double)*(float *)(param_1 + 0x38);
        }
      }
      if ((uVar4 & 3) != 0) {
        if ((uVar1 & 4) == 0) {
          av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,"libswresample/rematrix.c",0xb3)
          ;
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_930 = local_930 + 0.7071067811865476;
        local_928 = local_928 + 0.7071067811865476;
        if ((local_ae8 & 4) != 0) {
          local_920 = (double)*(float *)(param_1 + 0x38) * 1.4142135623730951;
        }
      }
      if ((uVar4 & 0x100) != 0) {
        if ((uVar1 & 0x10) == 0) {
          if ((uVar1 & 0x200) == 0) {
            if ((uVar1 & 1) == 0) {
              if ((uVar1 & 4) == 0) {
                av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,"libswresample/rematrix.c"
                       ,0xce);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              local_8f0 = local_8f0 + (double)*(float *)(param_1 + 0x34) * 0.7071067811865476;
            }
            else if (iVar11 - 1U < 2) {
              dVar18 = (double)*(float *)(param_1 + 0x34);
              if ((uVar4 & 0x210) != 0) {
                dVar18 = dVar18 * 0.7071067811865476;
              }
              local_a10 = local_a10 - dVar18;
              local_980 = local_980 + dVar18;
            }
            else {
              dVar18 = (double)*(float *)(param_1 + 0x34) * 0.7071067811865476;
              local_a10 = local_a10 + dVar18;
              local_980 = local_980 + dVar18;
            }
          }
          else {
            local_500 = local_500 + 0.7071067811865476;
            local_470 = local_470 + 0.7071067811865476;
          }
        }
        else {
          local_7d0 = local_7d0 + 0.7071067811865476;
          local_740 = local_740 + 0.7071067811865476;
        }
      }
      if ((uVar4 & 0x10) != 0) {
        if ((uVar1 & 0x100) == 0) {
          if ((uVar1 & 0x200) == 0) {
            if ((uVar1 & 1) == 0) {
              if ((uVar1 & 4) == 0) {
                av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,"libswresample/rematrix.c"
                       ,0xef);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              dVar18 = (double)*(float *)(param_1 + 0x34) * 0.7071067811865476;
              local_910 = local_910 + dVar18;
              local_908 = local_908 + dVar18;
            }
            else {
              dVar18 = (double)*(float *)(param_1 + 0x34);
              if (iVar11 == 1) {
                dVar18 = dVar18 * 0.7071067811865476;
                local_a30 = local_a30 - dVar18;
                local_a28 = local_a28 - dVar18;
                local_9a0 = local_9a0 + dVar18;
                local_998 = local_998 + dVar18;
              }
              else if (iVar11 == 2) {
                local_a30 = local_a30 - dVar18 * 1.224744871391589;
                local_a28 = local_a28 - dVar18 * 0.7071067811865476;
                local_998 = local_998 + dVar18 * 1.224744871391589;
                local_9a0 = local_9a0 + dVar18 * 0.7071067811865476;
              }
              else {
                local_a30 = local_a30 + dVar18;
                local_998 = local_998 + dVar18;
              }
            }
          }
          else {
            if ((local_ae8 & 0x200) == 0) {
              dVar18 = 1.0;
            }
            else {
              dVar18 = 0.7071067811865476;
            }
            local_520 = local_520 + dVar18;
            local_488 = local_488 + dVar18;
          }
        }
        else {
          local_5b0 = local_5b0 + 0.7071067811865476;
          local_5a8 = local_5a8 + 0.7071067811865476;
        }
      }
      if ((uVar4 & 0x200) != 0) {
        if ((uVar1 & 0x10) == 0) {
          if ((uVar1 & 0x100) == 0) {
            if ((uVar1 & 1) == 0) {
              if ((uVar1 & 4) == 0) {
                av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,"libswresample/rematrix.c"
                       ,0x113);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              dVar18 = (double)*(float *)(param_1 + 0x34) * 0.7071067811865476;
              local_8e8 = local_8e8 + dVar18;
              local_8e0 = local_8e0 + dVar18;
            }
            else {
              dVar18 = (double)*(float *)(param_1 + 0x34);
              if (iVar11 == 1) {
                dVar18 = dVar18 * 0.7071067811865476;
                local_a08 = local_a08 - dVar18;
                local_a00 = local_a00 - dVar18;
                local_978 = local_978 + dVar18;
                local_970 = local_970 + dVar18;
              }
              else if (iVar11 == 2) {
                local_a08 = local_a08 - dVar18 * 1.224744871391589;
                local_a00 = local_a00 - dVar18 * 0.7071067811865476;
                local_970 = local_970 + dVar18 * 1.224744871391589;
                local_978 = local_978 + dVar18 * 0.7071067811865476;
              }
              else {
                local_a08 = local_a08 + dVar18;
                local_970 = local_970 + dVar18;
              }
            }
          }
          else {
            local_588 = local_588 + 0.7071067811865476;
            local_580 = local_580 + 0.7071067811865476;
          }
        }
        else {
          if ((local_ae8 & 0x10) == 0) {
            dVar18 = 1.0;
          }
          else {
            dVar18 = 0.7071067811865476;
          }
          local_7c8 = local_7c8 + dVar18;
          local_730 = local_730 + dVar18;
        }
      }
      if ((uVar4 & 0x40) != 0) {
        if ((uVar1 & 1) == 0) {
          if ((uVar1 & 4) == 0) {
            av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,"libswresample/rematrix.c",
                   0x11e);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          local_900 = local_900 + 0.7071067811865476;
          local_8f8 = local_8f8 + 0.7071067811865476;
        }
        else {
          local_a20 = local_a20 + 1.0;
          local_988 = local_988 + 1.0;
        }
      }
      if ((uVar4 & 8) != 0) {
        if ((uVar1 & 4) == 0) {
          if ((uVar1 & 1) == 0) {
            av_log(0,0,"Assertion %s failed at %s:%d\n",&DAT_00019f8c,"libswresample/rematrix.c",
                   0x128);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          dVar18 = (double)*(float *)(param_1 + 0x3c) * 0.7071067811865476;
          local_a38 = local_a38 + dVar18;
          local_9a8 = local_9a8 + dVar18;
        }
        else {
          local_918 = local_918 + (double)*(float *)(param_1 + 0x3c);
        }
      }
      dVar18 = 0.0;
      iVar11 = 0;
      uVar4 = 0;
      do {
        if (((uVar1 >> (uVar4 & 0xff) | uVar13 << (0x20 - uVar4 & 0xff) |
             uVar13 >> (uVar4 - 0x20 & 0xff)) & 1) != 0) {
          dVar17 = 0.0;
          iVar12 = iVar11 * 0x20;
          iVar2 = 0;
          uVar5 = 0;
          do {
            if ((((uint)local_ae8 >> (uVar5 & 0xff) | local_ae8._4_4_ << (0x20 - uVar5 & 0xff) |
                 local_ae8._4_4_ >> (uVar5 - 0x20 & 0xff)) & 1) != 0) {
              if ((uVar4 < 0x12) && (uVar5 < 0x12)) {
                *(float *)(param_1 + (iVar12 + iVar2 + 0x6d2) * 4) =
                     (float)*(double *)(__s + uVar5 * 2);
              }
              else {
                uVar8 = (((uint)local_ae8 & uVar1) >> (uVar4 & 0xff) |
                         uVar7 << (0x20 - uVar4 & 0xff) | uVar7 >> (uVar4 - 0x20 & 0xff)) & 1;
                if (uVar4 != uVar5) {
                  uVar8 = 0;
                }
                uVar3 = VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
                *(undefined4 *)(param_1 + (iVar12 + iVar2 + 0x6d2) * 4) = uVar3;
              }
              iVar9 = iVar12 + iVar2;
              iVar2 = iVar2 + 1;
              dVar17 = dVar17 + (double)ABS(*(float *)(param_1 + (iVar9 + 0x6d2) * 4));
            }
            uVar5 = uVar5 + 1;
          } while (uVar5 != 0x40);
          in_fpscr = in_fpscr & 0xfffffff;
          iVar11 = iVar11 + 1;
          if (dVar18 <= dVar17) {
            dVar18 = dVar17;
          }
        }
        uVar4 = uVar4 + 1;
        __s = __s + 0x24;
      } while (uVar4 != 0x40);
      fVar14 = *(float *)(param_1 + 0x40);
      if (fVar14 < 0.0) {
        dVar18 = (double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),-fVar14);
      }
      fVar15 = *(float *)(param_1 + 0x44);
      if (fVar14 < 0.0) {
        dVar18 = (double)SUB84(dVar18,0);
      }
      if (fVar15 <= 0.0) {
        iVar11 = av_get_packed_sample_fmt(*(undefined4 *)(param_1 + 0x14));
        if ((iVar11 < 3) ||
           (iVar11 = av_get_packed_sample_fmt(*(undefined4 *)(param_1 + 0x10)), iVar11 < 3)) {
          fVar15 = 1.0;
        }
        else {
          fVar15 = 2.1474836e+09;
        }
      }
      if (((double)fVar15 < dVar18) || (*(float *)(param_1 + 0x40) < 0.0)) {
        pfVar10 = (float *)(param_1 + 0x1bc8);
        do {
          pfVar6 = pfVar10 + -0x20;
          do {
            *pfVar6 = (float)((double)*pfVar6 / (dVar18 / (double)fVar15));
            pfVar6 = pfVar6 + 1;
          } while (pfVar10 != pfVar6);
          pfVar10 = pfVar10 + 0x20;
        } while ((float *)(param_1 + 0x2bc8) != pfVar10);
      }
      fVar14 = *(float *)(param_1 + 0x40);
      if (0.0 < fVar14) {
        pfVar10 = (float *)(param_1 + 0x1bc8);
        do {
          pfVar6 = pfVar10 + -0x20;
          do {
            *pfVar6 = fVar14 * *pfVar6;
            pfVar6 = pfVar6 + 1;
          } while (pfVar10 != pfVar6);
          pfVar10 = pfVar10 + 0x20;
        } while (pfVar10 != (float *)(param_1 + 0x2bc8));
      }
      for (iVar11 = 0; iVar2 = av_get_channel_layout_nb_channels(uVar1,uVar13), iVar11 < iVar2;
          iVar11 = iVar11 + 1) {
        for (iVar2 = 0; iVar12 = av_get_channel_layout_nb_channels((uint)local_ae8,local_ae8._4_4_),
            iVar2 < iVar12; iVar2 = iVar2 + 1) {
          av_log(0,0x30,&DAT_0001b44c);
        }
        av_log(0,0x30,"\n");
      }
      uVar3 = 0;
    }
  }
  return uVar3;
}
