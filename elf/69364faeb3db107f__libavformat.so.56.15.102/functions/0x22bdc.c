// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_feof、avio_rl32、avio_rb32、avformat_new_stream、avio_rb16，使用字符串 "could not find COMM tag or invalid block_alig…"，并访问全局量 LAB_00022e00，按多分支选择处理路径。
// 名称：FUN_00022bdc
// 地址：0x22bdc
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00022bdc(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  dword *pdVar8;
  undefined4 extraout_r1;
  undefined4 uVar9;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int iVar10;
  char *pcVar11;
  longlong *plVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  double dVar16;
  longlong lVar17;
  undefined8 uVar18;
  longlong lVar19;
  int local_60;
  int local_58;
  int iStack_54;
  int local_50;
  int local_4c;
  int local_34 [2];

  local_34[0] = 0;
  plVar12 = *(longlong **)(param_1 + 0xc);
  iVar14 = *(int *)(param_1 + 0x10);
  iVar1 = avio_feof(iVar14);
  if (iVar1 == 0) {
    iVar2 = avio_rl32(iVar14);
    iVar1 = avio_rb32(iVar14);
    if (iVar1 < 0) {
      iVar1 = 0x7fffffff;
    }
    if (iVar2 == 0x4d524f46) {
      iVar2 = avio_rl32(iVar14);
      if (iVar2 == 0x46464941) {
        local_50 = 0;
      }
      else {
        if (iVar2 != 0x43464941) {
          return -0x41444e49;
        }
        local_50 = -0x5d7faec0;
      }
      iVar2 = avformat_new_stream(param_1,0);
      iVar1 = iVar1 + -4;
      if (iVar2 == 0) {
        return -0xc;
      }
      lVar17 = 0;
joined_r0x00022c6c:
      if (iVar1 < 1) goto LAB_00022e00;
      iStack_54 = (int)((ulonglong)lVar17 >> 0x20);
      local_58 = (int)lVar17;
      iVar3 = avio_feof(iVar14);
      if (iVar3 != 0) {
        return -5;
      }
      uVar4 = avio_rl32(iVar14);
      uVar18 = avio_rb32(iVar14);
      uVar13 = (uint)uVar18;
      if ((int)uVar13 < 0) {
        iVar1 = iVar1 + 0x7ffffff9;
        if (uVar4 == 0x4d4d4f43) {
          uVar13 = 0x7fffffff;
          local_4c = *(int *)(param_1 + 0xc);
          uVar9 = *(undefined4 *)(param_1 + 0x10);
          iVar3 = *(int *)(**(int **)(param_1 + 0x1c) + 8);
LAB_0002329c:
          uVar13 = uVar13 + 1;
LAB_000230fe:
          *(undefined4 *)(iVar3 + 8) = 1;
          local_60 = uVar13 - 0x12;
          uVar6 = avio_rb16(uVar9);
          *(undefined4 *)(iVar3 + 0x1a0) = uVar6;
          uVar6 = avio_rb32(uVar9);
          uVar7 = avio_rb16(uVar9);
          *(undefined4 *)(iVar3 + 0x318) = uVar7;
          iVar5 = avio_rb16(uVar9);
          avio_rb64(uVar9);
          dVar16 = (double)FUN_000ad894();
          dVar16 = ldexp(dVar16,iVar5 + -0x403e);
          *(int *)(iVar3 + 0x19c) = (int)(longlong)dVar16;
          if (local_50 == -0x5d7faec0) {
            local_60 = uVar13 - 0x16;
            uVar7 = avio_rl32(uVar9);
            *(undefined4 *)(iVar3 + 0x34) = uVar7;
            pdVar8 = (dword *)FUN_0009f228(&DAT_000ae0ac);
            *(dword **)(iVar3 + 0x30) = pdVar8;
            if (pdVar8 == (dword *)Elf32_Ehdr_00010000.e_ident_magic_str) goto LAB_0002316e;
            if (pdVar8 != (dword *)0x15009) {
              if (pdVar8 < (dword *)0x1500a) {
                if (pdVar8 == DWORD_ARRAY_00010f44 + 0x2f) {
                  iVar5 = *(int *)(iVar3 + 0x1a0) * 0x22;
                  *(int *)(iVar3 + 0x1b0) = iVar5;
                }
                else {
                  if (pdVar8 < (dword *)((int)DWORD_ARRAY_00010f44 + 0xbd)) {
                    switch(pdVar8) {
                    case (dword *)0x10000:
                    case (dword *)0x10006:
                    case (dword *)0x10007:
                    case (dword *)0x10014:
                    case (dword *)0x10016:
                      iVar5 = *(int *)(iVar3 + 0x1b0);
                      *(undefined4 *)(local_4c + 8) = 1;
                      goto LAB_00023316;
                    }
                  }
                  else if (pdVar8 == DWORD_ARRAY_00010f44 + 0x36) goto LAB_0002330e;
switchD_000233cc_caseD_10001:
                  iVar5 = *(int *)(iVar3 + 0x1b0);
                  *(undefined4 *)(local_4c + 8) = 1;
                }
                goto LAB_00023316;
              }
              if (pdVar8 != (dword *)0x15012) {
                if (pdVar8 == (dword *)0x36323747) {
                  *(undefined4 *)(iVar3 + 0x318) = 5;
                }
                else if (pdVar8 != (dword *)0x1500a) goto switchD_000233cc_caseD_10001;
LAB_0002330e:
                iVar5 = *(int *)(iVar3 + 0x1a0);
                *(int *)(iVar3 + 0x1b0) = iVar5;
                goto LAB_00023316;
              }
              *(undefined4 *)(iVar3 + 0x1b0) = 0x21;
LAB_00023446:
              uVar7 = av_get_audio_frame_duration(iVar3);
              iVar5 = *(int *)(iVar3 + 0x1b0);
              *(undefined4 *)(local_4c + 8) = uVar7;
              if (iVar5 != 0) goto LAB_00023334;
              goto LAB_0002331e;
            }
            iVar5 = *(int *)(iVar3 + 0x1a0) << 1;
            *(int *)(iVar3 + 0x1b0) = iVar5;
LAB_00023316:
            if (0 < iVar5) goto LAB_00023446;
            if (iVar5 == 0) goto LAB_0002331e;
LAB_00023334:
            if (*(int *)(local_4c + 8) != 0) {
              iVar5 = *(int *)(iVar3 + 0x1b0);
              goto LAB_000231b2;
            }
          }
          else {
LAB_0002316e:
            iVar5 = *(int *)(iVar3 + 0x318);
            if (iVar5 < 9) {
              uVar7 = 0x10004;
            }
            else if (iVar5 < 0x11) {
              uVar7 = 0x10001;
            }
            else if (iVar5 < 0x19) {
              uVar7 = 0x1000d;
            }
            else {
              uVar7 = 0x10009;
              if (0x20 < iVar5) {
                uVar7 = 0;
              }
            }
            *(undefined4 *)(iVar3 + 0x30) = uVar7;
            uVar7 = av_get_bits_per_sample();
            iVar5 = *(int *)(iVar3 + 0x1b0);
            *(undefined4 *)(iVar3 + 0x318) = uVar7;
            *(undefined4 *)(local_4c + 8) = 1;
            if (iVar5 == 0) {
LAB_0002331e:
              iVar5 = av_get_bits_per_sample(*(undefined4 *)(iVar3 + 0x30));
              *(int *)(iVar3 + 0x1b0) = *(int *)(iVar3 + 0x1a0) * iVar5 >> 3;
              goto LAB_00023334;
            }
LAB_000231b2:
            uVar7 = FUN_000ad2d8(*(int *)(iVar3 + 0x19c) * iVar5 * 8);
            *(undefined4 *)(iVar3 + 0x48) = uVar7;
          }
          if (local_60 != 0) {
            avio_skip(uVar9,local_60,local_60,local_60 >> 0x1f);
          }
          *(undefined4 *)(iVar2 + 0x44) = 0;
          *(undefined4 *)(iVar2 + 0x40) = uVar6;
          if ((int)(uint)(local_58 == 0) <= iStack_54) {
LAB_00022e00:
            iVar3 = *(int *)(iVar2 + 8);
            if (*(int *)(iVar3 + 0x1b0) != 0) {
LAB_00022e0e:
              iStack_54 = (int)((ulonglong)lVar17 >> 0x20);
              local_58 = (int)lVar17;
              avpriv_set_pts_info(iVar2,0x40,1,*(undefined4 *)(iVar3 + 0x19c));
              uVar4 = *(uint *)(plVar12 + 1);
              iVar1 = uVar4 * *(int *)(iVar2 + 0x44) +
                      ((int)uVar4 >> 0x1f) * *(uint *)(iVar2 + 0x40);
              lVar17 = (ulonglong)*(uint *)(iVar2 + 0x40) * (ulonglong)uVar4;
              *(undefined8 *)(iVar2 + 0x30) = 0;
              *(int *)(iVar2 + 0x38) = (int)lVar17;
              *(int *)(iVar2 + 0x3c) = (int)((ulonglong)lVar17 >> 0x20) + iVar1;
              avio_seek(iVar14,iVar1,local_58,iStack_54,0);
              return 0;
            }
            pcVar11 = "could not find COMM tag or invalid block_align value\n";
LAB_000232ac:
            av_log(param_1,0x10,pcVar11);
            return -1;
          }
        }
        else {
          if (uVar4 < 0x4d4d4f43) {
            if (uVar4 != 0x444e5353) {
              if (uVar4 < 0x444e5354) {
                if (uVar4 != 0x20296328) {
                  if (uVar4 != 0x20334449) goto LAB_00022fa2;
                  uVar13 = 0x7fffffff;
LAB_00022e82:
                  uVar18 = avio_seek(iVar14,1,0,0,1);
                  FUN_00048ef8(param_1,&DAT_000ae028,local_34,uVar13);
                  if ((local_34[0] != 0) && (iVar3 = FUN_00048fe4(param_1,local_34), iVar3 < 0)) {
                    FUN_00048f20(local_34);
                    return iVar3;
                  }
                  FUN_00048f20(local_34);
                  uVar4 = (uint)uVar18 + uVar13;
                  iVar5 = (int)((ulonglong)uVar18 >> 0x20) +
                          ((int)uVar13 >> 0x1f) + (uint)CARRY4((uint)uVar18,uVar13);
                  uVar18 = avio_seek(iVar14,extraout_r1_00,0,0,1);
                  iVar3 = (int)((ulonglong)uVar18 >> 0x20);
                  bVar15 = (uint)uVar18 < uVar4;
                  if ((int)((iVar3 - iVar5) - (uint)bVar15) < 0 !=
                      (SBORROW4(iVar3,iVar5) != SBORROW4(iVar3 - iVar5,(uint)bVar15))) {
                    uVar18 = avio_seek(iVar14,iVar3,0,0,1);
                    iVar3 = (int)((ulonglong)uVar18 >> 0x20);
                    avio_skip(iVar14,iVar3,uVar4 - (uint)uVar18,
                              (iVar5 - iVar3) - (uint)(uVar4 < (uint)uVar18));
                  }
                  goto joined_r0x00022c6c;
                }
                uVar13 = 0x7fffffff;
                uVar4 = 0x80000000;
LAB_0002308a:
                uVar18 = av_malloc(uVar4);
                uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
                iVar3 = (int)uVar18;
                if (iVar3 == 0) goto LAB_000234a8;
                iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar3,uVar13);
                if (iVar5 < 0) goto LAB_000230c8;
                *(undefined1 *)(iVar3 + iVar5) = 0;
                uVar13 = uVar13 + ((uVar13 & 1) - iVar5);
                av_dict_set(param_1 + 0x474,"copyright",iVar3,8);
                uVar9 = extraout_r1_03;
              }
              else {
                if (uVar4 == 0x454d414e) {
                  uVar13 = 0x7fffffff;
                  uVar4 = 0x80000000;
LAB_00023012:
                  uVar18 = av_malloc(uVar4);
                  uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  iVar3 = (int)uVar18;
                  if (iVar3 != 0) {
                    iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar3,uVar13);
                    if (-1 < iVar5) {
                      *(undefined1 *)(iVar3 + iVar5) = 0;
                      uVar13 = uVar13 + ((uVar13 & 1) - iVar5);
                      av_dict_set(param_1 + 0x474,"title",iVar3,8);
                      uVar9 = extraout_r1_02;
                      goto LAB_00022d24;
                    }
LAB_000230c8:
                    av_free(iVar3);
                    goto joined_r0x00022c6c;
                  }
                }
                else {
                  if (uVar4 != 0x48545541) goto LAB_00022fa2;
                  uVar4 = 0x80000000;
                  uVar13 = 0x7fffffff;
LAB_00022ce6:
                  uVar18 = av_malloc(uVar4);
                  uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
                  iVar3 = (int)uVar18;
                  if (iVar3 != 0) {
                    iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar3,uVar13);
                    if (-1 < iVar5) {
                      *(undefined1 *)(iVar3 + iVar5) = 0;
                      uVar13 = uVar13 + ((uVar13 & 1) - iVar5);
                      av_dict_set(param_1 + 0x474,"author",iVar3,8);
                      uVar9 = extraout_r1;
                      goto LAB_00022d24;
                    }
                    goto LAB_000230c8;
                  }
                }
LAB_000234a8:
                uVar13 = uVar4 & 0xfffffffe;
              }
LAB_00022d24:
              avio_skip(*(undefined4 *)(param_1 + 0x10),uVar9,uVar13,(int)uVar13 >> 0x1f);
              goto joined_r0x00022c6c;
            }
            lVar17 = 0x7fffffff;
            uVar13 = 0x7fffffff;
LAB_000231ee:
            lVar19 = avio_seek(iVar14,1,0,0,1);
            *plVar12 = lVar19 + lVar17;
            uVar9 = avio_rb32(iVar14);
            lVar17 = VectorShiftRight(CONCAT44(uVar9,uVar9),0x20);
            avio_rb32(iVar14);
            lVar19 = avio_seek(iVar14,extraout_r1_04,0,0,1);
            iVar3 = *(int *)(iVar2 + 8);
            lVar17 = lVar19 + lVar17;
            if (*(int *)(iVar3 + 0x1b0) == 0) {
              if (*(int *)(iVar14 + 0x58) == 0) {
                pcVar11 = "file is not seekable\n";
                goto LAB_000232ac;
              }
            }
            else if (*(int *)(iVar14 + 0x58) == 0) goto LAB_00022e0e;
            avio_skip(iVar14,(int)((ulonglong)lVar19 >> 0x20),uVar13 - 8,(int)(uVar13 - 8) >> 0x1f);
            goto joined_r0x00022c6c;
          }
          if (uVar4 != 0x52455646) {
            if (uVar4 < 0x52455647) {
              if (uVar4 == 0x4e414843) {
                uVar13 = 0x7fffffff;
                iVar3 = 0;
LAB_00023056:
                iVar3 = FUN_0005f2d4(param_1,iVar14,iVar2,iVar3,uVar13,iVar3);
                if (iVar3 < 0) {
                  return -0x41444e49;
                }
                goto joined_r0x00022c6c;
              }
              if (uVar4 == 0x4f4e4e41) {
                uVar4 = 0x80000000;
                uVar13 = 0x7fffffff;
LAB_00022f1c:
                uVar18 = av_malloc(uVar4);
                uVar9 = (undefined4)((ulonglong)uVar18 >> 0x20);
                iVar3 = (int)uVar18;
                if (iVar3 == 0) goto LAB_000234a8;
                iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar3,uVar13);
                if (iVar5 < 0) goto LAB_000230c8;
                *(undefined1 *)(iVar3 + iVar5) = 0;
                uVar13 = uVar13 + ((uVar13 & 1) - iVar5);
                av_dict_set(param_1 + 0x474,"comment",iVar3,8);
                uVar9 = extraout_r1_01;
                goto LAB_00022d24;
              }
            }
            else if (uVar4 == 0x65766177) {
              return -1;
            }
LAB_00022fa2:
            uVar13 = 0x80000000;
            iVar3 = -1;
            goto LAB_0002326e;
          }
LAB_000230d0:
          local_50 = avio_rb32(iVar14);
        }
        goto joined_r0x00022c6c;
      }
      iVar1 = iVar1 - (uVar13 + 8);
      if (uVar4 == 0x4d4d4f43) {
        local_4c = *(int *)(param_1 + 0xc);
        uVar9 = *(undefined4 *)(param_1 + 0x10);
        iVar3 = *(int *)(**(int **)(param_1 + 0x1c) + 8);
        if ((int)(uVar13 << 0x1f) < 0) goto LAB_0002329c;
        goto LAB_000230fe;
      }
      if (uVar4 < 0x4d4d4f44) {
        if (uVar4 == 0x444e5353) {
          lVar17 = VectorShiftRight(CONCAT44(uVar13,uVar13),0x20);
          goto LAB_000231ee;
        }
        if (uVar4 < 0x444e5354) {
          if (uVar4 == 0x20296328) {
            uVar4 = uVar13 + 1;
            goto LAB_0002308a;
          }
          if (uVar4 == 0x20334449) goto LAB_00022e82;
        }
        else {
          if (uVar4 == 0x454d414e) {
            uVar4 = uVar13 + 1;
            goto LAB_00023012;
          }
          if (uVar4 == 0x48545541) {
            uVar4 = uVar13 + 1;
            goto LAB_00022ce6;
          }
        }
      }
      else {
        if (uVar4 == 0x52455646) goto LAB_000230d0;
        if (uVar4 < 0x52455647) {
          if (uVar4 == 0x4e414843) {
            iVar3 = (int)uVar13 >> 0x1f;
            goto LAB_00023056;
          }
          if (uVar4 == 0x4f4e4e41) {
            uVar4 = uVar13 + 1;
            goto LAB_00022f1c;
          }
        }
        else if (uVar4 == 0x65766177) {
          if (0x40000000 < (int)uVar13) {
            return -1;
          }
          iVar3 = FUN_0009f3ec(*(undefined4 *)(iVar2 + 8),iVar14,uVar13);
          if (iVar3 < 0) {
            return -0xc;
          }
          iVar3 = *(int *)(iVar2 + 8);
          if (*(char **)(iVar3 + 0x30) == "VUTIL_54") {
            if ((0x2f < (int)uVar13) && (*(int *)(iVar3 + 0x1b0) == 0)) {
              uVar4 = *(uint *)(*(int *)(iVar3 + 0x60) + 0x2c);
              *(uint *)(iVar3 + 0x1b0) =
                   uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
              uVar4 = *(uint *)(*(int *)(iVar3 + 0x60) + 0x24);
              *(uint *)(plVar12 + 1) =
                   uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
                   uVar4 >> 0x18;
            }
          }
          else if (*(char **)(iVar3 + 0x30) == "_54") {
            if ((int)uVar13 < 0x19) {
              iVar5 = 0x118;
              uVar9 = 0x23;
            }
            else if (*(char *)(*(int *)(iVar3 + 0x60) + 0x18) == 'H') {
              iVar5 = 0x88;
              uVar9 = 0x11;
            }
            else {
              iVar5 = 0x118;
              uVar9 = 0x23;
            }
            iVar10 = *(int *)(iVar3 + 0x19c);
            *(undefined4 *)(iVar3 + 0x1b0) = uVar9;
            *(undefined4 *)(plVar12 + 1) = 0xa0;
            *(int *)(iVar3 + 0x48) = (iVar10 * iVar5) / 0xa0;
          }
          goto joined_r0x00022c6c;
        }
      }
      if ((int)(uVar13 << 0x1f) < 0) {
        uVar13 = uVar13 + 1;
      }
      iVar3 = (int)uVar13 >> 0x1f;
LAB_0002326e:
      avio_skip(iVar14,(int)((ulonglong)uVar18 >> 0x20),uVar13,iVar3);
      goto joined_r0x00022c6c;
    }
  }
  return -0x41444e49;
}
