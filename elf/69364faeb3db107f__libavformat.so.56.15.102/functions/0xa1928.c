// 功能：实现 avformat_find_stream_info：查询、读取或获取所需数据；调用 avio_seek、VectorShiftRight、av_opt_set、strcmp、av_log，使用字符串 "skip_clear"，并访问全局量 LAB_000a1984，按多分支选择处理路径。
// 名称：avformat_find_stream_info
// 地址：0xa1928
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 avformat_find_stream_info(int param_1,undefined4 param_2)

{
  longlong lVar1;
  byte bVar2;
  ulonglong uVar3;
  uint uVar4;
  void *__dest;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  ulonglong *puVar20;
  int *piVar21;
  int *unaff_r7;
  int iVar22;
  undefined4 uVar23;
  uint uVar24;
  int iVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  double dVar28;
  undefined8 uVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  longlong lVar35;
  int aiStack_700 [7];
  int aiStack_6e4 [293];
  undefined8 local_250;
  undefined8 local_248;
  int *local_240;
  int local_23c;
  uint local_238;
  int iStack_234;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  uint local_208;
  uint uStack_204;
  int local_200;
  int local_1fc;
  undefined8 local_1f8;
  int local_1f0;
  uint local_1ec;
  undefined8 local_1e8;
  uint local_1e0;
  int iStack_1dc;
  undefined8 local_1d8;
  uint local_1d0;
  int local_1cc;
  uint local_1c8;
  int local_1c4;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  int local_1ac;
  int local_1a8;
  undefined4 local_1a4;
  uint local_1a0;
  int local_19c;
  uint local_198;
  int local_194;
  int aiStack_190 [20];
  int local_140;
  undefined4 local_13c;
  uint local_138;
  int iStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  int local_124;
  int local_120;
  uint local_110;

  local_250 = CONCAT44(local_250._4_4_,1);
  local_228 = CONCAT44(local_228._4_4_,param_2);
  local_1c0 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0);
  local_1e8 = *(ulonglong *)(param_1 + 0x558);
  local_1f8 = *(ulonglong *)(param_1 + 0x560);
  local_1d0 = *(uint *)(param_1 + 0x18);
  iVar10 = *(int *)(param_1 + 0x440);
  if (*(int *)(param_1 + 0x558) == 0 && *(int *)(param_1 + 0x55c) == 0) {
    local_1e8 = VectorShiftRight(CONCAT44(*(undefined4 *)(param_1 + 0x444),
                                          *(undefined4 *)(param_1 + 0x444)),0x20);
    if (iVar10 != 0) goto LAB_000a1984;
LAB_000a1990:
    av_opt_set(param_1,"skip_clear","1",1);
    if ((uint)local_1e8 != 0 || local_1e8._4_4_ != 0) goto LAB_000a19ea;
    iVar10 = strcmp((char *)**(undefined4 **)(param_1 + 4),"flv");
    if (iVar10 == 0) {
      local_1c8 = 30000000;
      local_1c4 = 0;
      local_1e8 = 5000000;
    }
    else {
      local_1e8 = 5000000;
      local_1c8 = 5000000;
      local_1c4 = 0;
    }
  }
  else {
    if (iVar10 != 0) {
LAB_000a1984:
      local_1f8 = VectorShiftRight(CONCAT44(iVar10,iVar10),0x20);
      goto LAB_000a1990;
    }
    av_opt_set(param_1,"skip_clear","1",1);
LAB_000a19ea:
    local_1c8 = (uint)local_1e8;
    local_1c4 = local_1e8._4_4_;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    local_250 = CONCAT44(local_250._4_4_,1);
    local_250 = avio_seek(*(int *)(param_1 + 0x10),1,0,0);
    iVar10 = *(int *)(param_1 + 0x10);
    local_240 = *(int **)(iVar10 + 0x78);
    unaff_r7 = *(int **)(iVar10 + 0x74);
    local_248 = *(ulonglong *)(iVar10 + 0x70);
    av_log(param_1,0x30,"Before avformat_find_stream_info() pos: %lld bytes read:%lld seeks:%d\n");
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar17 = 0;
    local_220 = CONCAT44(local_220._4_4_,
                         "parser not found for codec %s, packets or times may be invalid.\n");
    local_230 = CONCAT44(local_230._4_4_,0x57415200);
LAB_000a1a48:
    do {
      local_140 = 0;
      iVar15 = *(int *)(*(int *)(param_1 + 0x1c) + uVar17 * 4);
      iVar10 = *(int *)(iVar15 + 8);
      if ((*(int *)(iVar10 + 8) == 3 || *(int *)(iVar10 + 8) == 0) && (*(int *)(iVar10 + 0x68) == 0)
         ) {
        uVar5 = *(undefined4 *)(iVar15 + 0x2c);
        *(undefined4 *)(iVar10 + 0x68) = *(undefined4 *)(iVar15 + 0x28);
        *(undefined4 *)(iVar10 + 0x6c) = uVar5;
      }
      if ((*(int *)(iVar15 + 0xf8) == 0) && (-1 < *(int *)(param_1 + 0x43c) << 0x1a)) {
        iVar19 = av_parser_init(*(undefined4 *)(iVar10 + 0x30));
        iVar10 = *(int *)(iVar15 + 0xf4);
        *(int *)(iVar15 + 0xf8) = iVar19;
        if (iVar19 == 0) {
          if (iVar10 != 0) {
            uVar5 = avcodec_get_name(*(undefined4 *)(*(int *)(iVar15 + 8) + 0x30));
            av_log(param_1,0x28,(int)local_220,uVar5);
          }
LAB_000a23c4:
          iVar10 = *(int *)(iVar15 + 8);
        }
        else if (iVar10 == 2) {
          iVar10 = *(int *)(iVar15 + 8);
          *(uint *)(iVar19 + 0xb0) = *(uint *)(iVar19 + 0xb0) | 1;
        }
        else {
          if ((ulonglong *)iVar10 != (ulonglong *)local_230) goto LAB_000a23c4;
          iVar10 = *(int *)(iVar15 + 8);
          *(uint *)(iVar19 + 0xb0) = *(uint *)(iVar19 + 0xb0) | 0x1000;
        }
      }
      iVar19 = *(int *)(iVar10 + 0xc);
      if (iVar19 == 0) {
        iVar19 = *(int *)(iVar10 + 8);
        if (iVar19 == 1) {
          iVar19 = *(int *)(param_1 + 0x53c);
joined_r0x000a25ee:
          if (iVar19 != 0) goto LAB_000a1a84;
        }
        else {
          if (iVar19 == 3) {
            iVar19 = *(int *)(param_1 + 0x540);
            goto joined_r0x000a25ee;
          }
          if (iVar19 == 0) {
            iVar19 = *(int *)(param_1 + 0x538);
            goto joined_r0x000a25ee;
          }
        }
        iVar19 = avcodec_find_decoder(*(undefined4 *)(iVar10 + 0x30));
      }
      else {
LAB_000a1a84:
      }
      unaff_r7 = (int *)(uVar17 * 4 + (int)(int *)local_228);
      if ((int *)local_228 == (int *)0x0) {
        unaff_r7 = &local_140;
      }
      av_dict_set(unaff_r7,"threads","1",0);
      if (*(int *)(param_1 + 0x4ec) != 0) {
        av_dict_set(unaff_r7,"codec_whitelist",*(int *)(param_1 + 0x4ec),0);
      }
      iVar10 = *(int *)(iVar15 + 8);
      if ((*(int *)(iVar10 + 8) == 3 && iVar19 != 0) && (*(int *)(iVar10 + 0xc) == 0)) {
        iVar10 = avcodec_open2(iVar10,iVar19,unaff_r7);
        if (iVar10 < 0) {
          av_log(param_1,0x18,"Failed to open codec in av_find_stream_info\n");
        }
      }
      iVar10 = FUN_0009c6dc(iVar15);
      if (((iVar10 == 0) && (*(int *)(iVar15 + 0x1c0) < 1 && iVar19 != 0)) &&
         (*(int *)(*(int *)(iVar15 + 8) + 0xc) == 0)) {
        iVar10 = avcodec_open2(*(int *)(iVar15 + 8),iVar19,unaff_r7);
        if (iVar10 < 0) {
          av_log(param_1,0x18,"Failed to open codec in av_find_stream_info\n");
        }
      }
      if ((int *)local_228 == (int *)0x0) {
        uVar17 = uVar17 + 1;
        av_dict_free(&local_140);
        uVar9 = *(uint *)(param_1 + 0x18);
        if (uVar9 <= uVar17) break;
        goto LAB_000a1a48;
      }
      uVar9 = *(uint *)(param_1 + 0x18);
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar9);
    if (uVar9 != 0) {
      piVar6 = *(int **)(param_1 + 0x1c);
      piVar21 = piVar6;
      do {
        piVar7 = piVar21 + 1;
        puVar11 = *(undefined4 **)(*piVar21 + 0xc4);
        *puVar11 = 0;
        puVar11[1] = 0x80000000;
        puVar11[0x12] = 0;
        puVar11[0x13] = 0x80000000;
        puVar11[0x16] = 0;
        puVar11[0x17] = 0x80000000;
        piVar21 = piVar7;
      } while (piVar6 + uVar9 != piVar7);
    }
  }
  local_1f0 = param_1 + 0x488;
  local_210 = 0;
  local_1ec = 0x7634706d;
  local_1fc = 0;
LAB_000a1b48:
  iVar10 = FUN_0002d788(local_1f0);
  uVar17 = local_1ec;
  local_230 = CONCAT44(local_230._4_4_,iVar10);
  if (iVar10 == 0) {
    unaff_r7 = *(int **)(param_1 + 0x18);
    piVar21 = (int *)0x0;
    if (unaff_r7 != (int *)0x0) {
      piVar6 = (int *)(*(int *)(param_1 + 0x1c) + -4);
      piVar21 = (int *)0x0;
      do {
        piVar6 = piVar6 + 1;
        iVar15 = *piVar6;
        iVar10 = FUN_0009c6dc(iVar15);
        if (iVar10 == 0) {
LAB_000a1c8a:
          uVar17 = 0;
          goto LAB_000a1c8c;
        }
        iVar10 = *(int *)(iVar15 + 8);
        dVar30 = (double)VectorSignedToFloat(*(undefined4 *)(iVar15 + 0x28),
                                             (byte)(in_fpscr >> 0x16) & 3);
        uVar4 = *(uint *)(iVar10 + 0x6c);
        uVar24 = *(int *)(iVar10 + 0x68) * 0x65;
        dVar28 = (double)VectorSignedToFloat(*(undefined4 *)(iVar15 + 0x2c),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar30 = dVar30 / dVar28;
        uVar9 = in_fpscr & 0xfffffff | (uint)(dVar30 < 0.0005) << 0x1f |
                (uint)(dVar30 == 0.0005) << 0x1e;
        in_fpscr = uVar9 | (uint)NAN(dVar30) << 0x1c;
        bVar2 = (byte)(uVar9 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          uVar9 = 0x14;
        }
        else {
          uVar9 = 0x28;
        }
        bVar26 = uVar24 <= uVar4;
        if ((((int)uVar4 < (int)uVar24) &&
            (uVar24 = *(int *)(iVar10 + 0x68) * 5, bVar26 = uVar24 <= uVar4,
            (int)uVar24 <= (int)uVar4)) &&
           (bVar26 = uVar17 <= *(uint *)(iVar10 + 0x34), *(uint *)(iVar10 + 0x34) != uVar17)) {
          iVar19 = *(int *)(iVar10 + 0x30);
          bVar26 = true;
          if (iVar19 != 0x1c && (iVar19 != 2 && iVar19 != 0x62)) {
            uVar9 = 0;
          }
        }
        uVar9 = uVar9 & (int)*(uint *)(param_1 + 0x480) >> 0x20;
        if (!bVar26) {
          uVar9 = *(uint *)(param_1 + 0x480);
        }
        if ((*(uint *)(iVar15 + 0x48) & 0x400) != 0) {
          uVar9 = 0;
        }
        if (((*(int *)(iVar15 + 0x1a4) == 0) || (*(int *)(iVar15 + 0x5c) == 0)) &&
           ((*(int *)(*(int *)(iVar15 + 0xc4) + 0x10) < (int)uVar9 && (*(int *)(iVar10 + 8) == 0))))
        goto LAB_000a1c8a;
        if (((*(int *)(iVar15 + 0xf8) != 0) &&
            (*(int *)(*(int *)(*(int *)(iVar15 + 0xf8) + 4) + 0x24) != 0)) &&
           (*(int *)(iVar10 + 0x60) == 0)) {
          uVar17 = 0;
          if ((int)((local_210._4_4_ - local_1f8._4_4_) - (uint)((uint)local_210 < (uint)local_1f8))
              < 0 != (SBORROW4(local_210._4_4_,local_1f8._4_4_) !=
                     SBORROW4(local_210._4_4_ - local_1f8._4_4_,
                              (uint)((uint)local_210 < (uint)local_1f8)))) goto LAB_000a1c9c;
          goto LAB_000a24b6;
        }
        if (((*(int *)(iVar15 + 0xd4) == -0x80000000 && *(int *)(iVar15 + 0xd0) == 0) &&
            ((*(uint *)(*(int *)(param_1 + 4) + 8) & 0x80) == 0)) &&
           ((*(int *)(iVar15 + 0xf0) < *(int *)(param_1 + 0x4a8) && (*(uint *)(iVar10 + 8) < 2))))
        goto LAB_000a1c8a;
        piVar21 = (int *)((int)piVar21 + 1);
      } while (piVar21 != unaff_r7);
    }
    uVar17 = *(uint *)(param_1 + 0x14) & 1;
    if (uVar17 == 0) {
      local_200 = local_1fc;
      av_log(param_1,0x30,"All info found\n");
      uVar17 = *(uint *)(param_1 + 0x18);
      goto LAB_000a1fe6;
    }
LAB_000a1c8c:
    if ((int)((local_210._4_4_ - local_1f8._4_4_) - (uint)((uint)local_210 < (uint)local_1f8)) < 0
        != (SBORROW4(local_210._4_4_,local_1f8._4_4_) !=
           SBORROW4(local_210._4_4_ - local_1f8._4_4_,(uint)((uint)local_210 < (uint)local_1f8))))
    goto LAB_000a1c9c;
LAB_000a24b6:
    local_250 = CONCAT44(local_1f8._4_4_,(uint)local_1f8);
    av_log(param_1,0x30,"Probe buffer size limit of %lld bytes reached\n");
    piVar21 = *(int **)(param_1 + 0x18);
    if (piVar21 != (int *)0x0) {
      unaff_r7 = (int *)(ulonglong *)local_230;
      do {
        iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + (int)unaff_r7 * 4);
        if (((*(int *)(iVar10 + 0x1a4) == 0) && (*(int *)(*(int *)(iVar10 + 0xc4) + 0x10) < 2)) &&
           (*(int *)(*(int *)(iVar10 + 8) + 8) == 0)) {
          iVar10 = strcmp((char *)**(undefined4 **)(param_1 + 4),"image2");
          if (iVar10 != 0) {
            av_log(param_1,0x18,
                   "Stream #%d: not enough frames to estimate rate; consider increasing probesize\n"
                   ,unaff_r7);
            piVar21 = *(int **)(param_1 + 0x18);
          }
        }
        unaff_r7 = (int *)((int)unaff_r7 + 1);
      } while (unaff_r7 < piVar21);
      local_200 = local_1fc;
      if ((int)(uint)((uint)local_1f8 == 0) <= local_1f8._4_4_) goto LAB_000a26a4;
      goto LAB_000a266c;
    }
    local_200 = local_1fc;
    if (local_1f8._4_4_ < (int)(uint)((uint)local_1f8 == 0)) goto LAB_000a2002;
    goto LAB_000a26a4;
  }
  av_log(param_1,0x30,"interrupted\n");
  local_200 = -0x54495845;
LAB_000a2660:
  if ((int)(uint)((uint)local_1f8 == 0) <= local_1f8._4_4_) {
LAB_000a26a4:
    memset(&local_140,0,0x50);
    av_init_packet(&local_140);
    uVar17 = *(uint *)(param_1 + 0x18);
    if (uVar17 != 0) {
      uVar9 = 0;
      iVar10 = (int)(int *)local_228;
      do {
        puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + uVar9 * 4);
        if (*(int *)(puVar11[0x31] + 0x38) == 1) {
          bVar26 = iVar10 != 0;
          iVar15 = 0;
          if (bVar26) {
            iVar15 = local_1d0 - uVar9;
          }
          bVar27 = bVar26 && SBORROW4(local_1d0,uVar9);
          if ((bVar26 && local_1d0 != uVar9) && iVar15 < 0 == bVar27) {
            unaff_r7 = (int *)(uVar9 * 4 + iVar10);
          }
          if ((!bVar26 || local_1d0 == uVar9) || iVar15 < 0 != bVar27) {
            unaff_r7 = (int *)0x0;
          }
          do {
            iVar15 = FUN_0009cbd0(param_1,puVar11,&local_140,unaff_r7);
            if (iVar15 < 1) {
              if (iVar15 != 0) {
                av_log(param_1,0x20,"decoding for stream %d failed\n",*puVar11);
              }
              break;
            }
            iVar15 = FUN_0009c6dc(puVar11);
          } while (iVar15 == 0);
          uVar17 = *(uint *)(param_1 + 0x18);
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < uVar17);
      goto LAB_000a1fe6;
    }
    FUN_0009f7c0(param_1);
    uVar17 = *(uint *)(param_1 + 0x18);
    if (uVar17 != 0) goto LAB_000a2010;
LAB_000a29de:
    uVar9 = *(uint *)(*(int *)(param_1 + 4) + 8);
    if ((uVar9 & 1) == 0) {
      uVar33 = avio_size(*(undefined4 *)(param_1 + 0x10));
      pcVar13 = (char *)**(undefined4 **)(param_1 + 4);
      iVar10 = strcmp(pcVar13,"mpeg");
      if (iVar10 == 0) {
LAB_000a2a9c:
        if (((int)(uint)((int)uVar33 == 0) <= (int)((ulonglong)uVar33 >> 0x20)) &&
           (*(int *)(*(int *)(param_1 + 0x10) + 0x58) != 0)) {
          iVar15 = *(int *)(param_1 + 0x510);
          iVar10 = local_140;
          while (local_140 = iVar15, local_140 != 0) {
            *(undefined4 *)(param_1 + 0x510) = *(undefined4 *)(local_140 + 0x50);
            av_free_packet();
            av_freep(&local_140);
            iVar10 = local_140;
            iVar15 = *(int *)(param_1 + 0x510);
          }
          *(undefined4 *)(param_1 + 0x514) = 0;
          iVar15 = *(int *)(param_1 + 0x4f4);
          while (local_140 = iVar15, local_140 != 0) {
            *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)(local_140 + 0x50);
            av_free_packet();
            av_freep(&local_140);
            iVar10 = local_140;
            iVar15 = *(int *)(param_1 + 0x4f4);
          }
          *(undefined4 *)(param_1 + 0x4f8) = 0;
          iVar15 = *(int *)(param_1 + 0x508);
          while (local_140 = iVar15, local_140 != 0) {
            *(undefined4 *)(param_1 + 0x508) = *(undefined4 *)(local_140 + 0x50);
            av_free_packet();
            av_freep(&local_140);
            iVar10 = local_140;
            iVar15 = *(int *)(param_1 + 0x508);
          }
          uVar17 = 0;
          *(undefined4 *)(param_1 + 0x518) = 2500000;
          *(undefined4 *)(param_1 + 0x50c) = 0;
          local_140 = iVar10;
          if (*(int *)(param_1 + 0x18) != 0) {
            do {
              while( true ) {
                iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + uVar17 * 4);
                if (((*(int *)(iVar10 + 0x34) == -0x80000000 && *(int *)(iVar10 + 0x30) == 0) &&
                    (*(int *)(iVar10 + 0xd4) == -0x80000000 && *(int *)(iVar10 + 0xd0) == 0)) &&
                   (*(int *)(*(int *)(iVar10 + 8) + 8) != -1)) {
                  av_log(*(int *)(iVar10 + 8),0x18,
                         "start time for stream %d is not set in estimate_timings_from_pts\n",uVar17
                        );
                }
                if (*(int *)(iVar10 + 0xf8) == 0) break;
                av_parser_close();
                uVar4 = *(uint *)(param_1 + 0x18);
                uVar17 = uVar17 + 1;
                *(undefined4 *)(iVar10 + 0xf8) = 0;
                if (uVar4 <= uVar17) goto LAB_000a2e96;
              }
              uVar17 = uVar17 + 1;
            } while (uVar17 < *(uint *)(param_1 + 0x18));
          }
LAB_000a2e96:
          av_opt_set(param_1,"skip_changes","1",1);
          if (*(int *)(param_1 + 0x10) == 0) {
            local_218 = 0;
            uVar5 = 0;
          }
          else {
            local_218 = avio_size();
            uVar5 = *(undefined4 *)(param_1 + 0x10);
          }
          uVar17 = 0;
          local_1f8 = CONCAT44(local_1f8._4_4_,uVar9) & 0xffffffff00000001;
          local_220 = local_220 & 0xffffffff00000000;
          local_210 = local_210 & 0xffffffff00000000;
          do {
            uVar9 = 250000 << (uVar17 & 0xff);
            local_208 = (int)(undefined4 *)local_218 - uVar9;
            uStack_204 = (local_218._4_4_ -
                         (0 << (uVar17 & 0xff) | 250000 << (uVar17 - 0x20 & 0xff) |
                         250000U >> (0x20 - uVar17 & 0xff))) -
                         (uint)((undefined4 *)local_218 < uVar9);
            uVar17 = local_208;
            if ((int)uStack_204 < 0) {
              uVar17 = 0;
            }
            local_250 = local_250 & 0xffffffff00000000;
            uVar9 = uStack_204;
            if ((int)uStack_204 < 0) {
              uVar9 = uVar17;
            }
            uVar4 = 0;
            avio_seek(uVar5,0,uVar17,uVar9);
            iVar10 = (int)local_220;
            if ((int)local_220 < 1) {
              iVar10 = 1;
            }
            uVar17 = iVar10 - 1;
            local_228 = CONCAT44(0 << (uVar17 & 0xff) | 250000 << (iVar10 - 0x21U & 0xff) |
                                 250000U >> (0x20 - uVar17 & 0xff),250000 << (uVar17 & 0xff));
            uVar23 = (uint)local_210;
            do {
              do {
                iVar10 = FUN_0009fed4(param_1,&local_140);
              } while (iVar10 == -0xb);
              if (iVar10 != 0) break;
              uVar4 = uVar4 + local_124;
              if (iStack_134 != -0x80000000 || local_138 != 0) {
                iVar15 = *(int *)(*(int *)(param_1 + 0x1c) + local_120 * 4);
                uVar17 = *(uint *)(iVar15 + 0x30);
                iVar10 = *(int *)(iVar15 + 0x34);
                if (iVar10 == -0x80000000 && uVar17 == 0) {
                  uVar17 = *(uint *)(iVar15 + 0xd0);
                  iVar10 = *(int *)(iVar15 + 0xd4);
                  if (iVar10 == -0x80000000 && uVar17 == 0) goto LAB_000a3024;
                }
                if (local_110 == 0) {
                  local_250 = CONCAT44(&local_140,*(undefined4 *)(iVar15 + 0xf8));
                  FUN_0009d414(param_1,&local_1ac,&local_1a8,iVar15);
                  if ((local_1a8 != 0) && (local_1ac != 0)) {
                    local_248 = CONCAT44(local_248._4_4_,2);
                    lVar35 = (longlong)local_1ac * (longlong)*(int *)(iVar15 + 0x2c);
                    local_250 = (longlong)*(int *)(iVar15 + 0x28) * (longlong)local_1a8;
                    local_110 = av_rescale_rnd(1,0,(int)lVar35,(int)((ulonglong)lVar35 >> 0x20));
                  }
                  uVar17 = *(uint *)(iVar15 + 0x30);
                  iVar10 = *(int *)(iVar15 + 0x34);
                  uVar9 = local_138 + local_110;
                  iVar19 = iStack_134 + ((int)local_110 >> 0x1f) + (uint)CARRY4(local_138,local_110)
                  ;
                  if (iVar10 == -0x80000000 && uVar17 == 0) {
                    uVar17 = *(uint *)(iVar15 + 0xd0);
                    iVar10 = *(int *)(iVar15 + 0xd4);
                  }
                }
                else {
                  uVar9 = local_138 + local_110;
                  iVar19 = iStack_134 + ((int)local_110 >> 0x1f) + (uint)CARRY4(local_138,local_110)
                  ;
                }
                uVar24 = uVar9 - uVar17;
                iVar10 = (iVar19 - iVar10) - (uint)(uVar9 < uVar17);
                local_230 = CONCAT44(iVar10,uVar24);
                if (iVar10 < (int)(uint)(uVar24 == 0)) {
                  uVar23 = 1;
                }
                else {
                  uVar17 = *(uint *)(iVar15 + 0x38);
                  iVar19 = *(int *)(iVar15 + 0x3c);
                  iVar18 = *(int *)(iVar15 + 0xc4);
                  if (iVar19 == -0x80000000 && uVar17 == 0) {
LAB_000a3012:
                    *(ulonglong **)(iVar15 + 0x38) = (ulonglong *)local_230;
                    *(int *)(iVar15 + 0x3c) = local_230._4_4_;
                  }
                  else {
                    uVar9 = *(uint *)(iVar18 + 0x40);
                    if (*(int *)(iVar18 + 0x44) < (int)(uint)(uVar9 == 0)) goto LAB_000a3012;
                    if ((int)((iVar19 - iVar10) - (uint)(uVar17 < uVar24)) < 0 !=
                        (SBORROW4(iVar19,iVar10) !=
                        SBORROW4(iVar19 - iVar10,(uint)(uVar17 < uVar24)))) {
                      uVar8 = (iVar10 - *(int *)(iVar18 + 0x44)) - (uint)(uVar24 < uVar9);
                      uVar17 = (int)uVar8 >> 0x1f;
                      uVar9 = uVar24 - uVar9 ^ uVar17;
                      iVar19 = ((uVar8 ^ uVar17) - uVar17) - (uint)(uVar9 < uVar17);
                      lVar35 = (longlong)*(int *)(iVar15 + 0x2c) * 0x3c;
                      uVar33 = FUN_000adb1c((int)lVar35,(int)((ulonglong)lVar35 >> 0x20),
                                            *(int *)(iVar15 + 0x28),*(int *)(iVar15 + 0x28) >> 0x1f)
                      ;
                      iVar10 = (int)((ulonglong)uVar33 >> 0x20);
                      bVar26 = uVar9 - uVar17 < (uint)uVar33;
                      if ((int)((iVar19 - iVar10) - (uint)bVar26) < 0 !=
                          (SBORROW4(iVar19,iVar10) != SBORROW4(iVar19 - iVar10,(uint)bVar26)))
                      goto LAB_000a3012;
                    }
                  }
                  uVar23 = 1;
                  *(ulonglong **)(iVar18 + 0x40) = (ulonglong *)local_230;
                  *(int *)(iVar18 + 0x44) = local_230._4_4_;
                }
              }
LAB_000a3024:
              av_free_packet(&local_140);
              iVar10 = (int)uVar4 >> 0x1f;
            } while ((int)((iVar10 - local_228._4_4_) - (uint)(uVar4 < (int *)local_228)) < 0 !=
                     (SBORROW4(iVar10,local_228._4_4_) !=
                     SBORROW4(iVar10 - local_228._4_4_,(uint)(uVar4 < (int *)local_228))));
            if (((uint)local_210 != 0) || (*(int *)(param_1 + 0x18) == 0)) goto LAB_000a3042;
            bVar2 = 1;
            piVar21 = *(int **)(param_1 + 0x1c);
            do {
              piVar6 = piVar21 + 1;
              iVar10 = *piVar21;
              if ((*(uint *)(*(int *)(iVar10 + 8) + 8) < 2) &&
                 (*(int *)(iVar10 + 0x3c) == -0x80000000 && *(int *)(iVar10 + 0x38) == 0)) {
                bVar2 = 0;
              }
              piVar21 = piVar6;
            } while (*(int **)(param_1 + 0x1c) + *(int *)(param_1 + 0x18) != piVar6);
            bVar26 = (bool)(bVar2 ^ 1);
            if ((int)uStack_204 < (int)(uint)(local_208 == 0)) {
              bVar26 = false;
            }
            if (!bVar26) goto LAB_000a3042;
            uVar17 = (int)local_220 + 1;
            local_220 = CONCAT44(local_220._4_4_,uVar17);
            if (uVar17 == 5) goto LAB_000a3042;
            uVar5 = *(undefined4 *)(param_1 + 0x10);
            local_210 = CONCAT44(local_210._4_4_,uVar23);
          } while( true );
        }
      }
      else {
        iVar10 = strcmp(pcVar13,"mpegts");
        if (iVar10 == 0) goto LAB_000a2a9c;
      }
      uVar17 = *(uint *)(param_1 + 0x18);
      if (uVar17 != 0) goto LAB_000a29f0;
LAB_000a2d66:
      if (*(int *)(param_1 + 0x42c) == -0x80000000 && *(int *)(param_1 + 0x428) == 0) {
        if (0 < *(int *)(param_1 + 0x430)) goto LAB_000a2c5a;
        *(undefined4 *)(param_1 + 0x430) = 0;
        goto LAB_000a2d88;
      }
    }
    else {
      if (uVar17 == 0) goto LAB_000a2d66;
LAB_000a29f0:
      piVar6 = (int *)(*(int *)(param_1 + 0x1c) + -4);
      piVar21 = piVar6;
      uVar9 = 0;
      while( true ) {
        piVar21 = piVar21 + 1;
        if (*(int *)(*piVar21 + 0x3c) != -0x80000000 || *(int *)(*piVar21 + 0x38) != 0) break;
        if (uVar9 + 1 == uVar17) {
          if (*(int *)(param_1 + 0x42c) == -0x80000000 && *(int *)(param_1 + 0x428) == 0) {
            if (0 < *(int *)(param_1 + 0x430)) goto LAB_000a2c5a;
            uVar17 = 0;
            iVar10 = 0;
            goto LAB_000a3280;
          }
          break;
        }
        uVar9 = uVar9 + 1;
      }
    }
    FUN_000a1878(param_1);
    *(undefined4 *)(param_1 + 0x4c8) = 1;
    goto LAB_000a2a30;
  }
LAB_000a266c:
  uVar17 = *(uint *)(param_1 + 0x18);
LAB_000a1fe6:
  if (uVar17 != 0) {
    uVar17 = 0;
    do {
      iVar10 = uVar17 * 4;
      uVar17 = uVar17 + 1;
      avcodec_close(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + iVar10) + 8));
    } while (uVar17 < *(uint *)(param_1 + 0x18));
  }
LAB_000a2002:
  FUN_0009f7c0(param_1);
  uVar17 = *(uint *)(param_1 + 0x18);
  if (uVar17 != 0) {
LAB_000a2010:
    uVar9 = 0;
LAB_000a2020:
    iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + uVar9 * 4);
    iVar15 = *(int *)(iVar10 + 8);
    if (*(int *)(iVar15 + 8) == 0) {
      if (((*(int *)(iVar15 + 0x30) == 0xe) && (*(int *)(iVar15 + 0x34) == 0)) &&
         (*(int *)(iVar15 + 0x318) == 0)) {
        uVar5 = avcodec_pix_fmt_to_codec_tag(*(undefined4 *)(iVar15 + 0x8c));
        uVar23 = avpriv_get_raw_pix_fmt_tags();
        iVar15 = avpriv_find_pix_fmt(uVar23,uVar5);
        if (iVar15 == *(int *)(*(int *)(iVar10 + 8) + 0x8c)) {
          *(undefined4 *)(*(int *)(iVar10 + 8) + 0x34) = uVar5;
        }
      }
      iVar15 = *(int *)(iVar10 + 0xc4);
      local_230 = *(ulonglong *)(iVar15 + 0x30);
      if ((*(int *)(iVar15 + 0x34) == 0 && *(int *)(iVar15 + 0x30) == 0) ||
         (*(int *)(iVar10 + 0x5c) != 0)) goto LAB_000a279e;
      uVar17 = *(uint *)(iVar15 + 0x28);
      iVar15 = *(int *)(iVar15 + 0x2c);
      if (uVar17 == 0 && iVar15 == 0) goto LAB_000a279e;
      uVar4 = *(uint *)(iVar10 + 0x28);
      local_228 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
      lVar35 = FUN_000adb1c(0xffffffff,0x7fffffff,uVar4,(int)uVar4 >> 0x1f);
      lVar35 = lVar35 + (ulonglong)(uint)-(int)(lVar35 >> 0x3f);
      iVar19 = (int)((ulonglong)lVar35 >> 0x20);
      iVar18 = iVar19 >> 1;
      bVar26 = uVar17 < ((uint)lVar35 >> 1 | iVar19 * -0x80000000);
      if ((int)((iVar15 - iVar18) - (uint)bVar26) < 0 !=
          (SBORROW4(iVar15,iVar18) != SBORROW4(iVar15 - iVar18,(uint)bVar26))) {
        uVar24 = *(uint *)(iVar10 + 0x2c);
        local_220 = VectorShiftRight(CONCAT44(uVar24,uVar24),0x20);
        uVar33 = FUN_000adb1c(0xffffffff,0x7fffffff,uVar24,(int)uVar24 >> 0x1f);
        iVar19 = (int)((ulonglong)uVar33 >> 0x20);
        bVar26 = (ulonglong *)local_230 < (uint)uVar33;
        if ((int)((local_230._4_4_ - iVar19) - (uint)bVar26) < 0 !=
            (SBORROW4(local_230._4_4_,iVar19) != SBORROW4(local_230._4_4_ - iVar19,(uint)bVar26)) &&
            -1 < iVar15) {
          uVar8 = (uint)((ulonglong)uVar17 * (ulonglong)uVar4);
          local_248 = 60000;
          local_228 = CONCAT44(local_228._4_4_,iVar10 + 0x60);
          local_218 = CONCAT44(local_218._4_4_,iVar10 + 0x5c);
          local_250 = CONCAT44(((int)((ulonglong)uVar17 * (ulonglong)uVar4 >> 0x20) +
                               uVar4 * iVar15 + uVar17 * local_228._4_4_) * 2 +
                               (uint)CARRY4(uVar8,uVar8),uVar8 * 2);
          lVar35 = (local_230 & 0xffffffff) * (ulonglong)uVar24;
          iVar19 = 1;
          av_reduce(iVar10 + 0x5c,iVar10 + 0x60,(int)lVar35,
                    (int)((ulonglong)lVar35 >> 0x20) +
                    uVar24 * local_230._4_4_ + (int)(ulonglong *)local_230 * local_220._4_4_);
          local_230 = CONCAT44(local_230._4_4_,uVar9);
          local_220 = CONCAT44(local_220._4_4_,param_1);
          dVar28 = 0.01;
          iVar15 = 0;
          uVar17 = in_fpscr;
          do {
            if (iVar19 - 1U < 0x168) {
              dVar31 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x5c),
                                                   (byte)(uVar17 >> 0x16) & 3);
              dVar32 = (double)VectorSignedToFloat(iVar19 * 0x3e9,(byte)(uVar17 >> 0x16) & 3);
              dVar30 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x60),
                                                   (byte)(uVar17 >> 0x16) & 3);
              dVar30 = ABS((dVar31 / dVar30) / (dVar32 / 12012.0) - 1.0);
              if (dVar30 < dVar28) {
                iVar15 = iVar19 * 0x3e9;
                dVar28 = dVar30;
              }
            }
            else {
              if (iVar19 + -0x169 < 7) {
                local_140 = 0x28;
                local_13c = 0x30;
                local_138 = 0x32;
                iStack_134 = 0x3c;
                local_130 = 0x50;
                uStack_12c = 0x78;
                uStack_128 = 0xf0;
                iVar18 = aiStack_6e4[iVar19] * 0x2eec;
              }
              else {
                local_140 = 0x18;
                local_13c = 0x1e;
                local_138 = 0x3c;
                iStack_134 = 0xc;
                local_130 = 0xf;
                uStack_12c = 0x30;
                iVar18 = aiStack_700[iVar19] * 12000;
              }
              dVar31 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x5c),
                                                   (byte)(uVar17 >> 0x16) & 3);
              dVar30 = (double)VectorSignedToFloat(*(undefined4 *)(iVar10 + 0x60),
                                                   (byte)(uVar17 >> 0x16) & 3);
              dVar32 = (double)VectorSignedToFloat(iVar18,(byte)(uVar17 >> 0x16) & 3);
              dVar30 = ABS((dVar31 / dVar30) / (dVar32 / 12012.0) - 1.0);
              in_fpscr = uVar17 & 0xfffffff;
              if (dVar30 < dVar28) {
                iVar15 = iVar18;
                dVar28 = dVar30;
              }
              if (iVar19 == 0x175) goto LAB_000a2770;
            }
            uVar17 = uVar17 & 0xfffffff;
            iVar19 = iVar19 + 1;
          } while( true );
        }
      }
      goto LAB_000a20d4;
    }
    if (*(int *)(iVar15 + 8) == 1) {
      if (*(int *)(iVar15 + 0x318) == 0) {
        uVar5 = av_get_bits_per_sample(*(undefined4 *)(iVar15 + 0x30));
        uVar17 = *(uint *)(param_1 + 0x18);
        *(undefined4 *)(iVar15 + 0x318) = uVar5;
        iVar15 = *(int *)(iVar10 + 8);
      }
      switch(*(undefined4 *)(iVar15 + 0x1d0)) {
      case 1:
        *(undefined4 *)(iVar10 + 0x48) = 0x200;
        break;
      case 2:
        *(undefined4 *)(iVar10 + 0x48) = 0x100;
        break;
      case 3:
        *(undefined4 *)(iVar10 + 0x48) = 0x80;
        break;
      case 5:
        *(undefined4 *)(iVar10 + 0x48) = 8;
        break;
      case 8:
        *(undefined4 *)(iVar10 + 0x48) = 0x20;
      }
    }
    goto switchD_000a274e_caseD_4;
  }
LAB_000a20e0:
  if ((uint)local_1f8 != 0 || local_1f8._4_4_ != 0) goto LAB_000a29de;
  goto LAB_000a20f0;
LAB_000a1c9c:
  unaff_r7 = aiStack_190;
  iVar10 = FUN_000a067c(param_1,unaff_r7);
  if (iVar10 == -0xb) goto LAB_000a1b48;
  local_220 = CONCAT44(local_220._4_4_,piVar21);
  local_208 = uVar17;
  local_200 = iVar10;
  if (iVar10 < 0) goto LAB_000a2660;
  if (*(int *)(param_1 + 0x43c) << 0x19 < 0) {
    iVar10 = *(int *)(param_1 + 0x4f4);
    if (iVar10 != 0) {
      do {
        *(undefined4 *)(param_1 + 0x4f4) = *(undefined4 *)(iVar10 + 0x50);
        local_140 = iVar10;
        av_free_packet();
        av_freep(&local_140);
        iVar10 = *(int *)(param_1 + 0x4f4);
      } while (iVar10 != 0);
      local_220 = CONCAT44(local_220._4_4_,piVar21);
    }
    *(undefined4 *)(param_1 + 0x4f8) = 0;
  }
  local_208 = uVar17;
  uVar33 = av_mallocz(0x58);
  __dest = (void *)uVar33;
  if (__dest == (void *)0x0) {
    uVar17 = *(uint *)(param_1 + 0x18);
    uVar33 = CONCAT44((int)((ulonglong)uVar33 >> 0x20),0xfffffff4);
    goto LAB_000a22d4;
  }
  if (*(int *)(param_1 + 0x4f4) == 0) {
    *(void **)(param_1 + 0x4f4) = __dest;
  }
  else {
    *(void **)(*(int *)(param_1 + 0x4f8) + 0x50) = __dest;
  }
  *(void **)(param_1 + 0x4f8) = __dest;
  memcpy(__dest,unaff_r7,0x50);
  uVar33 = av_dup_packet(__dest);
  local_200 = (int)uVar33;
  if (local_200 < 0) {
    uVar17 = *(uint *)(param_1 + 0x18);
    goto LAB_000a22d4;
  }
  puVar11 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + *(int *)((int)__dest + 0x20) * 4);
  if (-1 < (int)(puVar11[0x12] << 0x15)) {
    uVar17 = *(uint *)((int)__dest + 0x1c);
    local_210 = CONCAT44(local_210._4_4_ +
                         ((int)uVar17 >> 0x1f) + (uint)CARRY4((uint)local_210,uVar17),
                         (uint)local_210 + uVar17);
  }
  uVar17 = *(uint *)((int)__dest + 0x10);
  iVar10 = *(int *)((int)__dest + 0x14);
  local_218 = *(undefined8 *)((int)__dest + 0x10);
  unaff_r7 = (int *)puVar11[0x3c];
  uVar33 = local_1d8;
  if (iVar10 == -0x80000000 && uVar17 == 0) {
LAB_000a1df2:
    local_1d8._4_4_ = (int)((ulonglong)uVar33 >> 0x20);
    if (1 < (int)unaff_r7) {
      if ((int)puVar11[0xb] < 1) {
        iVar10 = puVar11[0x17];
        if (0 < iVar10) {
          local_230 = 0;
          goto LAB_000a1e3c;
        }
LAB_000a23de:
        local_1d8 = uVar33;
        if (0x1e < (int)unaff_r7) {
          iVar10 = puVar11[0x31];
          uVar17 = *(uint *)(iVar10 + 0x48);
          if (*(int *)(iVar10 + 0x4c) != -0x80000000 || uVar17 != 0) {
            uVar9 = *(uint *)(iVar10 + 0x58);
            if (*(int *)(iVar10 + 0x5c) != -0x80000000 || uVar9 != 0) {
              iVar10 = (*(int *)(iVar10 + 0x5c) - *(int *)(iVar10 + 0x4c)) - (uint)(uVar9 < uVar17);
              unaff_r7 = (int *)0xf4240;
              local_1a8 = 1;
              local_1a4 = 1000000;
              local_230 = CONCAT44(local_230._4_4_,puVar11 + 10);
              local_250 = 0xf424000000001;
              av_rescale_q(uVar9 - uVar17,iVar10,puVar11[10],puVar11[0xb]);
              if (-1 < extraout_r1_00) {
                local_140 = 1;
                local_13c = 1000000;
                local_250 = 0xf424000000001;
                local_230 = av_rescale_q(uVar9 - uVar17,iVar10,*(undefined4 *)(ulonglong *)local_230
                                         ,*(undefined4 *)((int)(ulonglong *)local_230 + 4));
                uVar33 = local_1d8;
                goto LAB_000a1eb8;
              }
            }
          }
        }
        local_230 = 0;
        uVar33 = local_1d8;
      }
      else {
        local_140 = 1;
        local_13c = 1000000;
        local_250 = 0xf424000000001;
        local_1d8 = uVar33;
        local_230 = av_rescale_q(*(undefined4 *)(puVar11[0x31] + 0x28),
                                 *(undefined4 *)(puVar11[0x31] + 0x2c),puVar11[10],puVar11[0xb]);
        iVar10 = puVar11[0x17];
        uVar33 = local_1d8;
        if (0 < iVar10) {
LAB_000a1e3c:
          local_1e0 = puVar11[0x18];
          uVar29 = VectorShiftRight(CONCAT44(unaff_r7,unaff_r7),0x20);
          local_1d8._0_4_ = 1000000;
          local_1a4 = 1000000;
          local_250 = 0xf424000000001;
          local_1a8 = 1;
          uVar5 = (undefined4)((ulonglong)uVar29 >> 0x20);
          local_1a0 = local_1e0;
          local_19c = iVar10;
          uVar34 = av_rescale_q((int)uVar29,uVar5,local_1e0,iVar10);
          uVar33 = CONCAT44(local_1d8._4_4_,(uint)local_1d8);
          iVar15 = (int)((ulonglong)uVar34 >> 0x20);
          bVar26 = (uint)uVar34 < (ulonglong *)local_230;
          if ((int)((iVar15 - local_230._4_4_) - (uint)bVar26) < 0 ==
              (SBORROW4(iVar15,local_230._4_4_) != SBORROW4(iVar15 - local_230._4_4_,(uint)bVar26)))
          {
            local_140 = 1;
            local_13c = (uint)local_1d8;
            local_198 = local_1e0;
            local_250 = CONCAT44((uint)local_1d8,1);
            local_194 = iVar10;
            local_230 = av_rescale_q((int)uVar29,uVar5,local_1e0,iVar10);
            uVar33 = CONCAT44(local_1d8._4_4_,(uint)local_1d8);
          }
        }
        if (local_230._4_4_ == 0 && (ulonglong *)local_230 == (ulonglong *)0x0) goto LAB_000a23de;
      }
LAB_000a1eb8:
      if (local_208 == 0) {
        uVar17 = local_1c8;
        iVar10 = local_1c4;
      }
      else {
        uVar17 = (uint)local_1e8;
        iVar10 = local_1e8._4_4_;
      }
      if ((int)((local_230._4_4_ - iVar10) - (uint)((ulonglong *)local_230 < uVar17)) < 0 ==
          (SBORROW4(local_230._4_4_,iVar10) !=
          SBORROW4(local_230._4_4_ - iVar10,(uint)((ulonglong *)local_230 < uVar17)))) {
        local_248 = local_230;
        local_250 = local_1e8;
        local_1d8 = uVar33;
        av_log(param_1,0x28,"max_analyze_duration %lld reached at %lld microseconds\n");
        if (*(int *)(param_1 + 0x43c) << 0x19 < 0) {
          av_packet_unref(__dest);
        }
        goto LAB_000a2660;
      }
      uVar17 = *(uint *)((int)__dest + 0x30);
      if (uVar17 != 0) {
        iVar15 = puVar11[0x31];
        iVar10 = puVar11[0x3e];
        uVar9 = *(uint *)(iVar15 + 0x28);
        *(uint *)(iVar15 + 0x28) = uVar9 + uVar17;
        *(uint *)(iVar15 + 0x2c) =
             *(int *)(iVar15 + 0x2c) + ((int)uVar17 >> 0x1f) + (uint)CARRY4(uVar9,uVar17);
        if ((iVar10 == 0) || (puVar11[0x3d] == 0)) {
          uVar29 = 2;
          iVar19 = puVar11[2];
        }
        else {
          iVar19 = puVar11[2];
          if (*(int *)(iVar19 + 0x70) == 2) {
            iVar10 = *(int *)(iVar10 + 0x24) + 1;
            uVar29 = VectorShiftRight(CONCAT44(iVar10,iVar10),0x20);
          }
          else {
            uVar29 = 2;
          }
        }
        iVar10 = *(int *)(iVar19 + 8);
        unaff_r7 = (int *)((int)((ulonglong)uVar29 >> 0x20) + *(int *)(iVar15 + 0x34) +
                          (uint)CARRY4((uint)uVar29,*(uint *)(iVar15 + 0x30)));
        *(uint *)(iVar15 + 0x30) = (uint)uVar29 + *(uint *)(iVar15 + 0x30);
        *(int **)(iVar15 + 0x34) = unaff_r7;
        goto joined_r0x000a1f2a;
      }
    }
  }
  else if (1 < (int)unaff_r7) {
    iVar19 = puVar11[0x31];
    uVar9 = *(uint *)(iVar19 + 0x58);
    iVar15 = *(int *)(iVar19 + 0x5c);
    uVar3 = *(ulonglong *)(iVar19 + 0x58);
    local_230._0_4_ = (ulonglong *)uVar3;
    local_230._4_4_ = (int)(uVar3 >> 0x20);
    local_218._4_4_ = (int)((ulonglong)local_218 >> 0x20);
    local_230 = uVar3;
    if (iVar15 == -0x80000000 && uVar9 == 0 ||
        (int)((iVar15 - iVar10) - (uint)(uVar9 < uVar17)) < 0 !=
        (SBORROW4(iVar15,iVar10) != SBORROW4(iVar15 - iVar10,(uint)(uVar9 < uVar17)))) {
      if (iVar15 == -0x80000000 && uVar9 == 0) {
LAB_000a254c:
        local_1e0 = *(uint *)(iVar19 + 0x48);
        iStack_1dc = *(int *)(iVar19 + 0x4c);
        if (iStack_1dc != -0x80000000 || local_1e0 != 0) goto LAB_000a1de8;
      }
      else {
        local_1cc = *(int *)(iVar19 + 0x60);
        local_1d8._0_4_ = *(int *)(iVar19 + 0x50);
        if (local_1cc <= (int)(uint)local_1d8) goto LAB_000a254c;
        bVar26 = (undefined4 *)local_218 < (ulonglong *)local_230;
        iVar15 = (int)(undefined4 *)local_218 - (int)(ulonglong *)local_230;
        iVar10 = local_218._4_4_ - local_230._4_4_;
        uVar17 = *(uint *)(iVar19 + 0x48);
        iVar18 = *(int *)(iVar19 + 0x4c);
        local_1e0 = uVar17;
        iStack_1dc = iVar18;
        uVar33 = FUN_000adb1c(iVar15,iVar10 - (uint)bVar26,1000,0);
        iVar10 = local_1cc - (uint)local_1d8;
        local_1d8 = uVar33;
        uVar33 = FUN_000adb1c((int)(ulonglong *)local_230 - uVar17,
                              (local_230._4_4_ - iVar18) - (uint)((ulonglong *)local_230 < uVar17),
                              iVar10,iVar10 >> 0x1f);
        iVar10 = (int)((ulonglong)uVar33 >> 0x20);
        bVar26 = (uint)uVar33 < (uint)local_1d8;
        if ((int)((iVar10 - local_1d8._4_4_) - (uint)bVar26) < 0 !=
            (SBORROW4(iVar10,local_1d8._4_4_) != SBORROW4(iVar10 - local_1d8._4_4_,(uint)bVar26))) {
          uVar5 = 0x18;
          uVar23 = *puVar11;
          local_238 = (uint)(undefined4 *)local_218;
          iStack_234 = local_218._4_4_;
          local_250 = CONCAT44(local_250._4_4_,local_1cc);
          pcVar13 =
          "DTS discontinuity in stream %d: packet %d with DTS %lld, packet %d with DTS %lld\n";
          local_248 = local_230;
          goto LAB_000a2616;
        }
        if (iStack_1dc != -0x80000000 || local_1e0 != 0) goto LAB_000a1de8;
      }
      *(int **)(iVar19 + 0x50) = unaff_r7;
      *(undefined4 **)(iVar19 + 0x48) = (undefined4 *)local_218;
      *(int *)(iVar19 + 0x4c) = local_218._4_4_;
    }
    else {
      uVar5 = 0x30;
      uVar23 = *puVar11;
      local_238 = (uint)(undefined4 *)local_218;
      iStack_234 = local_218._4_4_;
      pcVar13 =
      "Non-increasing DTS in stream %d: packet %d with DTS %lld, packet %d with DTS %lld\n";
      local_248 = CONCAT44(local_230._4_4_,uVar9);
      local_250 = CONCAT44(local_250._4_4_,*(undefined4 *)(iVar19 + 0x60));
LAB_000a2616:
      local_240 = unaff_r7;
      av_log(param_1,uVar5,pcVar13,uVar23);
      uVar5 = *(undefined4 *)((int)__dest + 0x10);
      uVar23 = *(undefined4 *)((int)__dest + 0x14);
      local_218 = *(undefined8 *)((int)__dest + 0x10);
      iVar19 = puVar11[0x31];
      unaff_r7 = (int *)puVar11[0x3c];
      *(undefined4 *)(iVar19 + 0x48) = 0;
      *(undefined4 *)(iVar19 + 0x4c) = 0x80000000;
      *(undefined4 *)(iVar19 + 0x58) = 0;
      *(undefined4 *)(iVar19 + 0x5c) = 0x80000000;
      *(int **)(iVar19 + 0x50) = unaff_r7;
      *(undefined4 *)(iVar19 + 0x48) = uVar5;
      *(undefined4 *)(iVar19 + 0x4c) = uVar23;
    }
LAB_000a1de8:
    *(int **)(iVar19 + 0x60) = unaff_r7;
    *(undefined4 **)(iVar19 + 0x58) = (undefined4 *)local_218;
    *(int *)(iVar19 + 0x5c) = local_218._4_4_;
    uVar33 = local_1d8;
    goto LAB_000a1df2;
  }
  iVar10 = *(int *)(puVar11[2] + 8);
joined_r0x000a1f2a:
  local_1d8 = uVar33;
  if (iVar10 == 0) {
    local_218._4_4_ = (int)((ulonglong)local_218 >> 0x20);
    uVar5 = local_218._4_4_;
    uVar23 = (undefined4 *)local_218;
    FUN_0009f444(param_1,puVar11,uVar23,uVar5);
  }
  if (((puVar11[0x3e] != 0) &&
      (pcVar12 = *(code **)(*(int *)(puVar11[0x3e] + 4) + 0x24), pcVar12 != (code *)0x0)) &&
     (*(int *)(puVar11[2] + 0x60) == 0)) {
    iVar10 = (*pcVar12)(puVar11[2],*(undefined4 *)((int)__dest + 0x18),
                        *(undefined4 *)((int)__dest + 0x1c));
    if (iVar10 - 1U < 0xfffffdf) {
      iVar10 = FUN_0009f3a4(puVar11[2],iVar10);
      if (iVar10 != 0) {
        return 0xfffffff4;
      }
      memcpy(*(void **)(puVar11[2] + 0x60),*(void **)((int)__dest + 0x18),
             *(size_t *)(puVar11[2] + 100));
    }
  }
  iVar10 = 0;
  if ((int *)local_228 != (int *)0x0 && (int)local_220 < (int)local_1d0) {
    iVar10 = (int)(int *)local_228 + (int)piVar21 * 4;
  }
  FUN_0009cbd0(param_1,puVar11,__dest,iVar10);
  if (*(int *)(param_1 + 0x43c) << 0x19 < 0) {
    av_packet_unref(__dest);
  }
  puVar11[0x3c] = puVar11[0x3c] + 1;
  local_1fc = local_1fc + 1;
  goto LAB_000a1b48;
LAB_000a2770:
  if (iVar15 != 0) {
    local_248 = 0x7fffffff;
    local_250 = 0x2eec;
    av_reduce((undefined4 *)local_218,(int *)local_228,iVar15,iVar15 >> 0x1f);
  }
LAB_000a279e:
  if (*(int *)(iVar10 + 0x1a4) == 0) {
    iVar19 = *(int *)(iVar10 + 8);
    iVar18 = *(int *)(iVar19 + 0x70) * *(int *)(iVar19 + 0x68);
    lVar35 = (longlong)*(int *)(iVar19 + 0x6c) * (longlong)*(int *)(iVar10 + 0x28);
    iVar15 = (int)((ulonglong)lVar35 >> 0x20);
    lVar1 = (longlong)iVar18 * (longlong)*(int *)(iVar10 + 0x2c);
    iVar22 = (int)((ulonglong)lVar1 >> 0x20);
    bVar26 = (uint)lVar1 < (uint)lVar35;
    if ((int)((iVar22 - iVar15) - (uint)bVar26) < 0 ==
        (SBORROW4(iVar22,iVar15) != SBORROW4(iVar22 - iVar15,(uint)bVar26))) {
      *(int *)(iVar10 + 0x1a4) = *(int *)(iVar19 + 0x6c);
      *(int *)(iVar10 + 0x1a8) = iVar18;
    }
    else {
      *(int *)(iVar10 + 0x1a4) = *(int *)(iVar10 + 0x2c);
      *(int *)(iVar10 + 0x1a8) = *(int *)(iVar10 + 0x28);
    }
  }
  if ((*(int *)(iVar10 + 0x2b4) == 0) || (*(int *)(iVar10 + 0x2b8) == 0)) {
LAB_000a20d4:
    uVar17 = *(uint *)(param_1 + 0x18);
  }
  else {
    local_140 = *(int *)(*(int *)(iVar10 + 8) + 0x7c);
    local_13c = *(undefined4 *)(*(int *)(iVar10 + 8) + 0x78);
    local_250 = CONCAT44(local_250._4_4_,local_13c);
    av_mul_q(&local_1b8,*(undefined4 *)(iVar10 + 0x2b4),*(undefined4 *)(iVar10 + 0x2b8));
    uVar17 = *(uint *)(param_1 + 0x18);
    *(undefined4 *)(iVar10 + 0x50) = local_1b8;
    *(undefined4 *)(iVar10 + 0x54) = uStack_1b4;
  }
switchD_000a274e_caseD_4:
  uVar9 = uVar9 + 1;
  if (uVar17 <= uVar9) goto LAB_000a20e0;
  goto LAB_000a2020;
LAB_000a3042:
  uVar17 = (uint)local_1f8;
  av_opt_set(param_1,"skip_changes","0",1);
  uVar9 = *(uint *)(param_1 + 0x18);
  if (uVar9 != 0) {
    local_230 = CONCAT44(local_230._4_4_,
                         "stream %d : no TS found at start of file, duration not set\n");
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + uVar17 * 4);
      if ((*(int *)(iVar10 + 0x3c) == -0x80000000 && *(int *)(iVar10 + 0x38) == 0) &&
         (*(uint *)(*(int *)(iVar10 + 8) + 8) < 2)) {
        pcVar13 = "stream %d : no PTS found at end of file, duration not set\n";
        if ((*(int *)(iVar10 + 0x34) == -0x80000000 && *(int *)(iVar10 + 0x30) == 0) &&
           (*(int *)(iVar10 + 0xd4) == -0x80000000 && *(int *)(iVar10 + 0xd0) == 0)) {
          pcVar13 = (char *)(ulonglong *)local_230;
        }
        av_log(param_1,0x30,pcVar13,uVar17);
        uVar9 = *(uint *)(param_1 + 0x18);
      }
      uVar17 = uVar17 + 1;
    } while (uVar17 < uVar9);
  }
  FUN_000a1878(param_1);
  local_250 = local_250 & 0xffffffff00000000;
  avio_seek(*(undefined4 *)(param_1 + 0x10),0,(undefined4)local_1c0,local_1c0._4_4_);
  iVar10 = *(int *)(param_1 + 0x18);
  if (iVar10 != 0) {
    piVar6 = *(int **)(param_1 + 0x1c);
    piVar21 = piVar6;
    do {
      piVar7 = piVar21 + 1;
      iVar15 = *piVar21;
      *(undefined4 *)(iVar15 + 0xe0) = 0;
      *(undefined4 *)(iVar15 + 0xe4) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x2a0) = 0;
      *(undefined4 *)(iVar15 + 0x2a4) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x110) = 0;
      *(undefined4 *)(iVar15 + 0x114) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x118) = 0;
      *(undefined4 *)(iVar15 + 0x11c) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x120) = 0;
      *(undefined4 *)(iVar15 + 0x124) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x128) = 0;
      *(undefined4 *)(iVar15 + 300) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x130) = 0;
      *(undefined4 *)(iVar15 + 0x134) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x138) = 0;
      *(undefined4 *)(iVar15 + 0x13c) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x140) = 0;
      *(undefined4 *)(iVar15 + 0x144) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x148) = 0;
      *(undefined4 *)(iVar15 + 0x14c) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x150) = 0;
      *(undefined4 *)(iVar15 + 0x154) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x158) = 0;
      *(undefined4 *)(iVar15 + 0x15c) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x160) = 0;
      *(undefined4 *)(iVar15 + 0x164) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x168) = 0;
      *(undefined4 *)(iVar15 + 0x16c) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x170) = 0;
      *(undefined4 *)(iVar15 + 0x174) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x178) = 0;
      *(undefined4 *)(iVar15 + 0x17c) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x180) = 0;
      *(undefined4 *)(iVar15 + 0x184) = 0x80000000;
      *(undefined4 *)(iVar15 + 0x188) = 0;
      *(undefined4 *)(iVar15 + 0x18c) = 0x80000000;
      *(undefined4 *)(iVar15 + 400) = 0;
      *(undefined4 *)(iVar15 + 0x194) = 0x80000000;
      *(undefined4 *)(iVar15 + 0xd8) = *(undefined4 *)(iVar15 + 0xd0);
      *(undefined4 *)(iVar15 + 0xdc) = *(undefined4 *)(iVar15 + 0xd4);
      piVar21 = piVar7;
    } while (piVar6 + iVar10 != piVar7);
  }
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  goto LAB_000a2a30;
  while( true ) {
    bVar26 = uVar17 == uVar9;
    uVar17 = uVar17 + 1;
    iVar10 = iVar15;
    if (bVar26) break;
LAB_000a3280:
    piVar6 = piVar6 + 1;
    iVar19 = *(int *)(*(int *)(*piVar6 + 8) + 0x48);
    iVar15 = iVar10;
    if ((0 < iVar19) && (iVar15 = iVar10 + iVar19, 0x7fffffff - iVar19 < iVar10)) {
      *(undefined4 *)(param_1 + 0x430) = 0;
      goto LAB_000a2d88;
    }
  }
  *(int *)(param_1 + 0x430) = iVar15;
  if (iVar15 != 0) {
LAB_000a2c5a:
    lVar35 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      lVar35 = avio_size();
    }
    iVar15 = (int)((ulonglong)lVar35 >> 0x20);
    iVar10 = *(int *)(param_1 + 0x504);
    bVar26 = *(uint *)(param_1 + 0x500) < (uint)lVar35;
    if ((int)((iVar10 - iVar15) - (uint)bVar26) < 0 !=
        (SBORROW4(iVar10,iVar15) != SBORROW4(iVar10 - iVar15,(uint)bVar26))) {
      iVar10 = *(int *)(param_1 + 0x18);
      lVar35 = lVar35 - *(longlong *)(param_1 + 0x500);
      uVar17 = (uint)lVar35;
      if (iVar10 != 0) {
        iVar15 = *(int *)(param_1 + 0x430);
        local_230 = CONCAT44(local_230._4_4_,iVar15);
        uVar33 = FUN_000adb1c(0xffffffff,0x7fffffff,iVar15,iVar15 >> 0x1f);
        iVar15 = (int)((ulonglong)uVar33 >> 0x20);
        bVar26 = false;
        local_228 = CONCAT44(local_228._4_4_,*(int **)(param_1 + 0x1c) + iVar10);
        piVar21 = *(int **)(param_1 + 0x1c);
        do {
          piVar6 = piVar21 + 1;
          iVar19 = *piVar21;
          uVar9 = *(uint *)(iVar19 + 0x28);
          bVar27 = (uint)uVar33 < uVar9;
          iVar10 = (int)uVar9 >> 0x1f;
          if (((int)((iVar15 - iVar10) - (uint)bVar27) < 0 ==
               (SBORROW4(iVar15,iVar10) != SBORROW4(iVar15 - iVar10,(uint)bVar27))) &&
             (*(int *)(iVar19 + 0x3c) == -0x80000000 && *(int *)(iVar19 + 0x38) == 0)) {
            local_250 = (longlong)(int)uVar9 * (longlong)(int)(ulonglong *)local_230;
            bVar26 = true;
            uVar29 = av_rescale(uVar17 * 8,(int)((ulonglong)lVar35 >> 0x20) * 8 | uVar17 >> 0x1d,
                                *(int *)(iVar19 + 0x2c),*(int *)(iVar19 + 0x2c) >> 0x1f);
            *(undefined8 *)(iVar19 + 0x38) = uVar29;
          }
          piVar21 = piVar6;
        } while (piVar6 != (int *)local_228);
        if (bVar26) {
          av_log(param_1,0x18,"Estimating duration from bitrate, this may be inaccurate\n");
        }
      }
    }
  }
LAB_000a2d88:
  *(undefined4 *)(param_1 + 0x4c8) = 2;
LAB_000a2a30:
  FUN_000a1534(param_1);
LAB_000a20f0:
  puVar20 = (ulonglong *)(param_1 + 0x428);
  av_opt_set(param_1,"skip_clear","0",1);
  uVar17 = *(uint *)(param_1 + 0x18);
  if (local_200 < 0) {
    if (uVar17 == 0) goto LAB_000a219c;
  }
  else {
    if (uVar17 == 0) goto LAB_000a219c;
    local_200 = -1;
  }
  uVar9 = 0;
  local_230 = CONCAT44(local_230._4_4_,puVar20);
  iVar10 = local_200;
  do {
    while( true ) {
      iVar15 = *(int *)(*(int *)(param_1 + 0x1c) + uVar9 * 4);
      iVar19 = *(int *)(iVar15 + 8);
      pcVar13 = *(char **)(iVar19 + 0x30);
      if (pcVar13 != (char *)0x0) break;
      if (*(int *)(iVar19 + 8) == 2) goto LAB_000a218a;
      pcVar13 = "unknown codec";
LAB_000a213e:
      avcodec_string(&local_140,0x100,iVar19,0);
      local_250 = CONCAT44(pcVar13,&local_140);
      av_log(param_1,0x18,
             "Could not find codec parameters for stream %d (%s): %s\nConsider increasing the value for the \'analyzeduration\' and \'probesize\' options\n"
             ,uVar9);
      uVar17 = *(uint *)(param_1 + 0x18);
      uVar9 = uVar9 + 1;
      if (uVar17 <= uVar9) goto LAB_000a2194;
    }
    iVar18 = *(int *)(iVar19 + 8);
    if (iVar18 == 1) {
      if (*(int *)(iVar19 + 0x1a8) == 0) {
        bVar26 = "BC_2.28" < pcVar13;
        if (pcVar13 != "C_2.28") {
          bVar26 = pcVar13 != "";
        }
        if (!bVar26 || (pcVar13 == "C_2.28" || pcVar13 == "LIBAVCODEC_56")) {
          pcVar13 = "unspecified frame size";
          goto LAB_000a213e;
        }
      }
      iVar18 = *(int *)(*(int *)(iVar15 + 0xc4) + 0x38);
      if ((iVar18 < 0) || (*(int *)(iVar19 + 0x1a4) != -1)) {
        if (*(int *)(iVar19 + 0x19c) == 0) {
          pcVar13 = "unspecified sample rate";
        }
        else if (*(int *)(iVar19 + 0x1a0) == 0) {
          pcVar13 = "unspecified number of channels";
        }
        else {
          if ((iVar18 < 0) || (*(int *)(iVar15 + 0x1e0) != 0 || pcVar13 != "AVCODEC_56"))
          goto LAB_000a218a;
          pcVar13 = "no decodable DTS frames";
        }
      }
      else {
        pcVar13 = "unspecified sample format";
      }
      goto LAB_000a213e;
    }
    if (iVar18 == 3) {
      if ((pcVar13 != (char *)((int)&__DT_REL[0x35b].r_offset + 2)) ||
         (*(int *)(iVar19 + 0x78) != 0)) goto LAB_000a218a;
      pcVar13 = "unspecified size";
      goto LAB_000a213e;
    }
    if (iVar18 == 0) {
      if (*(int *)(iVar19 + 0x78) == 0) {
        pcVar13 = "unspecified size";
      }
      else if ((*(int *)(*(int *)(iVar15 + 0xc4) + 0x38) < 0) || (*(int *)(iVar19 + 0x8c) != -1)) {
        if (((char *)0x1 < pcVar13 + -0x45) ||
           (((*(int *)(iVar15 + 0x50) != 0 || (*(int *)(iVar19 + 0xe0) != 0)) ||
            (*(int *)(iVar15 + 0xf0) != 0)))) goto LAB_000a218a;
        pcVar13 = "no frame in rv30/40 and no sar";
      }
      else {
        pcVar13 = "unspecified pixel format";
      }
      goto LAB_000a213e;
    }
LAB_000a218a:
    uVar9 = uVar9 + 1;
    iVar10 = 0;
  } while (uVar9 < uVar17);
LAB_000a2194:
  puVar20 = (ulonglong *)local_230;
  local_200 = iVar10;
LAB_000a219c:
  uVar9 = *(uint *)((int)puVar20 + 4);
  local_230 = *puVar20;
  uVar4 = *(uint *)(param_1 + 0x420);
  if (*(int *)(param_1 + 0x424) != -0x80000000 || uVar4 != 0) {
    uVar9 = uVar9 + *(int *)(param_1 + 0x424) + (uint)CARRY4((uint)*puVar20,uVar4);
    local_230 = CONCAT44(uVar9,(uint)*puVar20 + uVar4);
  }
  uVar33 = CONCAT44(uVar9,local_200);
  iVar10 = *(int *)(param_1 + 0x46c);
  if (iVar10 != 0) {
    iVar19 = *(int *)(param_1 + 0x470);
    iVar15 = 0;
    local_210 = CONCAT44(local_210._4_4_,1000000);
    local_228 = CONCAT44(local_228._4_4_,uVar17);
    local_218 = CONCAT44(local_218._4_4_,&local_140);
    local_220 = CONCAT44(local_220._4_4_,param_1);
    do {
      while (iVar18 = *(int *)(iVar19 + iVar15 * 4),
            !(*(int *)(iVar18 + 0x1c) == -0x80000000 && *(int *)(iVar18 + 0x18) == 0)) {
        iVar15 = iVar15 + 1;
        if (iVar15 == iVar10) goto LAB_000a22cc;
      }
      if ((ulonglong *)local_230 == (ulonglong *)0x0 && local_230._4_4_ == 0) {
        uVar33 = CONCAT44(uVar9,0xffffffff);
        iVar22 = 0x7fffffff;
      }
      else {
        *(undefined4 *)local_218 = 1;
        ((undefined4 *)local_218)[1] = (uint)local_210;
        local_250 = *(ulonglong *)(iVar18 + 4);
        uVar33 = av_rescale_q((ulonglong *)local_230,local_230._4_4_,*(undefined4 *)local_218,
                              ((undefined4 *)local_218)[1]);
        iVar22 = (int)((ulonglong)uVar33 >> 0x20);
      }
      iVar16 = 0;
      do {
        uVar17 = (uint)uVar33;
        if (iVar15 != iVar16) {
          iVar25 = *(int *)(iVar19 + iVar16 * 4);
          local_250 = *(ulonglong *)(iVar18 + 4);
          uVar29 = av_rescale_q(*(undefined4 *)(iVar25 + 0x10),*(undefined4 *)(iVar25 + 0x14),
                                *(undefined4 *)(iVar25 + 4),*(undefined4 *)(iVar25 + 8));
          iVar25 = (int)((ulonglong)uVar29 >> 0x20);
          uVar9 = (uint)uVar29;
          iVar14 = *(int *)(iVar18 + 0x14);
          bVar26 = *(uint *)(iVar18 + 0x10) < uVar9;
          uVar33 = CONCAT44(iVar25,uVar17);
          if ((int)((iVar14 - iVar25) - (uint)bVar26) < 0 !=
              (SBORROW4(iVar14,iVar25) != SBORROW4(iVar14 - iVar25,(uint)bVar26))) {
            uVar33 = CONCAT44(iVar25,uVar17);
            if ((int)((iVar25 - iVar22) - (uint)(uVar9 < uVar17)) < 0 !=
                (SBORROW4(iVar25,iVar22) != SBORROW4(iVar25 - iVar22,(uint)(uVar9 < uVar17)))) {
              iVar22 = iVar25;
              uVar33 = uVar29;
            }
          }
        }
        uVar9 = (uint)((ulonglong)uVar33 >> 0x20);
        iVar25 = (int)uVar33;
        iVar16 = iVar16 + 1;
      } while (iVar16 != iVar10);
      iVar15 = iVar15 + 1;
      if (iVar22 == 0x7fffffff && iVar25 == -1) {
        iVar25 = *(int *)(iVar18 + 0x10);
        iVar22 = *(int *)(iVar18 + 0x14);
      }
      *(int *)(iVar18 + 0x18) = iVar25;
      *(int *)(iVar18 + 0x1c) = iVar22;
    } while (iVar15 != iVar10);
LAB_000a22cc:
    uVar33 = CONCAT44(uVar9,local_200);
    param_1 = (int)local_220;
    uVar17 = (uint)(int *)local_228;
  }
LAB_000a22d4:
  local_200 = (int)uVar33;
  uVar9 = 0;
  if (uVar17 != 0) {
    do {
      while( true ) {
        iVar19 = uVar9 * 4;
        iVar10 = *(int *)(*(int *)(param_1 + 0x1c) + uVar9 * 4);
        iVar15 = *(int *)(iVar10 + 0xc4);
        if (*(int *)(*(int *)(iVar10 + 8) + 8) != 1) {
          *(undefined4 *)(*(int *)(iVar10 + 8) + 0x328) = 0;
        }
        if (iVar15 == 0) break;
        uVar9 = uVar9 + 1;
        av_freep(iVar15 + 0x20);
        av_freep(*(int *)(*(int *)(param_1 + 0x1c) + iVar19) + 0xc4);
        uVar33 = CONCAT44(extraout_r1,local_200);
        if (*(uint *)(param_1 + 0x18) <= uVar9) goto LAB_000a2320;
      }
      av_freep(iVar10 + 0xc4);
      uVar33 = CONCAT44(extraout_r1_01,local_200);
      uVar9 = uVar9 + 1;
    } while (uVar9 < *(uint *)(param_1 + 0x18));
  }
LAB_000a2320:
  local_200 = (int)uVar33;
  if (*(int *)(param_1 + 0x10) != 0) {
    local_250 = CONCAT44(local_250._4_4_,1);
    local_250 = avio_seek(*(int *)(param_1 + 0x10),(int)((ulonglong)uVar33 >> 0x20),0,0);
    local_23c = local_1fc;
    local_240 = *(int **)(*(int *)(param_1 + 0x10) + 0x78);
    local_248 = *(undefined8 *)(*(int *)(param_1 + 0x10) + 0x70);
    av_log(param_1,0x30,
           "After avformat_find_stream_info() pos: %lld bytes read:%lld seeks:%d frames:%d\n");
  }
  return local_200;
}
