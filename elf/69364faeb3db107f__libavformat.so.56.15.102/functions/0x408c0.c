// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000402c0、av_log、avio_r8、avio_rb16、avio_rb32，使用字符串 "map packet not found "，并访问全局量 DAT_000b479c，按多分支选择处理路径。
// 名称：FUN_000408c0
// 地址：0x408c0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_000408c0(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  char *pcVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  uint local_cc;
  int local_c8;
  int local_b4;
  int local_b0;
  int local_ac;
  char acStack_a8 [132];

  uVar8 = *(undefined4 *)(param_1 + 0x10);
  puVar11 = *(uint **)(param_1 + 0xc);
  iVar1 = FUN_000402c0(uVar8,&local_b4,&local_b0);
  if ((iVar1 == 0) || (local_b4 != 0xbc)) {
    av_log(param_1,0x10,"map packet not found\n");
    return 0;
  }
  local_b0 = local_b0 + -2;
  iVar1 = avio_r8(uVar8);
  if ((iVar1 != 0xe0) || (iVar1 = avio_r8(uVar8), iVar1 != 0xff)) {
    av_log(param_1,0x10,"unknown version or invalid map preamble\n");
    return 0;
  }
  local_b0 = local_b0 + -2;
  local_ac = avio_rb16(uVar8);
  if (local_b0 < local_ac) {
    av_log(param_1,0x10,"material data longer than map data\n");
    return 0;
  }
  local_b0 = local_b0 - local_ac;
  *puVar11 = 0;
  puVar11[1] = 0x80000000;
  puVar11[2] = 0;
  puVar11[3] = 0x80000000;
  while (1 < local_ac) {
    iVar1 = avio_r8(uVar8);
    iVar2 = avio_r8(uVar8);
    iVar5 = local_ac + -2;
    local_ac = iVar5 - iVar2;
    if (iVar5 < iVar2) {
      local_ac = iVar5;
      break;
    }
    if (iVar2 == 4) {
      uVar3 = avio_rb32();
      if (iVar1 == 0x41) {
        *puVar11 = uVar3;
        puVar11[1] = 0;
      }
      else if (iVar1 == 0x42) {
        puVar11[2] = uVar3;
        puVar11[3] = 0;
      }
    }
    else {
      avio_skip(uVar8,iVar5,iVar2,iVar2 >> 0x1f);
    }
  }
  avio_skip(uVar8,local_ac,local_ac,local_ac >> 0x1f);
  local_b0 = local_b0 + -2;
  uVar13 = avio_rb16(uVar8);
  local_ac = (int)uVar13;
  if (local_b0 < local_ac) {
    av_log(param_1,0x10,"track description longer than map data\n");
    return 0;
  }
  local_b0 = local_b0 - local_ac;
  if (local_ac < 1) {
    local_cc = 0;
    local_c8 = 0;
  }
  else {
    local_cc = 0;
    local_c8 = 0;
    do {
      local_ac = local_ac + -4;
      uVar3 = avio_r8(uVar8);
      uVar4 = avio_r8(uVar8);
      iVar1 = avio_rb16(uVar8);
      local_ac = local_ac - iVar1;
      if ((int)(uVar3 << 0x18) < 0) {
        if ((uVar4 & 0xc0) == 0xc0) {
          uVar6 = 0;
          uVar3 = uVar3 & 0x7f;
          puVar11[4] = 0;
          puVar11[5] = 0;
          puVar11[6] = 0;
          puVar11[8] = 0x80000000;
          puVar11[9] = 0;
          if (1 < iVar1) {
            do {
              iVar1 = iVar1 + -2;
              iVar2 = avio_r8(uVar8);
              uVar13 = avio_r8(uVar8);
              uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
              iVar5 = (int)uVar13;
              if (iVar1 < iVar5) break;
              iVar1 = iVar1 - iVar5;
              if (iVar5 == 4) {
                uVar13 = avio_rb32(uVar8);
                uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
                uVar9 = (uint)uVar13;
                if (iVar2 == 0x50) {
                  if (uVar9 - 1 < 9) {
                    iVar2 = (uVar9 - 1) * 8;
                  }
                  else {
                    iVar2 = 0x40;
                  }
                  uVar9 = *(uint *)(&DAT_000b479c + iVar2);
                  puVar11[4] = *(uint *)(&DAT_000b4798 + iVar2);
                  puVar11[5] = uVar9;
                }
                else if ((iVar2 == 0x52) && (uVar9 - 1 < 2)) {
                  puVar11[6] = uVar9;
                }
              }
              else if (iVar5 == 8 && iVar2 == 0x4d) {
                uVar13 = avio_rl64(uVar8);
                uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
                *(undefined8 *)(puVar11 + 8) = uVar13;
              }
              else {
                avio_skip(uVar8,uVar6,iVar5,iVar5 >> 0x1f);
                uVar6 = extraout_r1_00;
              }
            } while (1 < iVar1);
            bVar12 = 0x17 < uVar3;
            if (uVar3 != 0x18) {
              bVar12 = uVar3 != 7;
            }
            if (!bVar12 || (uVar3 == 0x18 || uVar3 == 8)) {
              uVar9 = puVar11[8];
              uVar14 = (ulonglong)(uVar9 & 0xff);
              if (puVar11[6] != 0) {
                uVar14 = FUN_000ad2d8();
              }
              uVar6 = (undefined4)(uVar14 >> 0x20);
              if (-1 < (int)uVar9) {
                snprintf(acStack_a8,0x80,"%02d:%02d:%02d%c%02d",(uVar9 & 0x1fffffff) >> 0x18,
                         (uVar9 & 0xffffff) >> 0x10,(uVar9 & 0xffff) >> 8,
                         ':' - (char)((int)(uVar9 << 2) >> 0x1f),(int)uVar14);
                av_dict_set(param_1 + 0x474,"timecode",acStack_a8,0);
                uVar6 = extraout_r1_01;
              }
            }
          }
          avio_skip(uVar8,uVar6,iVar1,iVar1 >> 0x1f);
          iVar1 = FUN_000a4474(param_1,uVar4 & 0x3f);
          if (iVar1 < 0) {
            uVar13 = avformat_new_stream(param_1,0);
            uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
            iVar1 = (int)uVar13;
            if (iVar1 != 0) {
              *(uint *)(iVar1 + 4) = uVar4 & 0x3f;
              switch(uVar3) {
              case 3:
              case 4:
                iVar1 = *(int *)(iVar1 + 8);
                uVar6 = 0;
                *(undefined4 *)(iVar1 + 8) = 0;
                *(undefined4 *)(iVar1 + 0x30) = 8;
                break;
              default:
                iVar1 = *(int *)(iVar1 + 8);
                uVar6 = 0xffffffff;
                *(undefined4 *)(iVar1 + 8) = 0xffffffff;
                *(undefined4 *)(iVar1 + 0x30) = 0;
                break;
              case 7:
              case 8:
              case 0x18:
                iVar1 = *(int *)(iVar1 + 8);
                uVar6 = 2;
                *(undefined4 *)(iVar1 + 8) = 2;
                *(undefined4 *)(iVar1 + 0x30) = 0;
                break;
              case 9:
                iVar1 = *(int *)(iVar1 + 8);
                *(undefined4 *)(iVar1 + 0x30) = 0x1000c;
                *(undefined4 *)(iVar1 + 0x19c) = 48000;
                *(undefined4 *)(iVar1 + 0x48) = 0x119400;
                *(undefined4 *)(iVar1 + 0x1b0) = 3;
                uVar6 = 0x18;
                *(undefined4 *)(iVar1 + 0x1c0) = 4;
                *(undefined4 *)(iVar1 + 0x1c4) = 0;
                *(undefined4 *)(iVar1 + 0x318) = 0x18;
                *(undefined4 *)(iVar1 + 8) = 1;
                *(undefined4 *)(iVar1 + 0x1a0) = 1;
                break;
              case 10:
                iVar1 = *(int *)(iVar1 + 8);
                *(undefined4 *)(iVar1 + 0x30) = 0x10000;
                *(undefined4 *)(iVar1 + 0x19c) = 48000;
                *(char **)(iVar1 + 0x48) = "nt index entry for track %u and moof_offset %lld\n";
                *(undefined4 *)(iVar1 + 0x1b0) = 2;
                uVar6 = 0x10;
                *(undefined4 *)(iVar1 + 0x1c0) = 4;
                *(undefined4 *)(iVar1 + 0x1c4) = 0;
                *(undefined4 *)(iVar1 + 0x318) = 0x10;
                *(undefined4 *)(iVar1 + 8) = 1;
                *(undefined4 *)(iVar1 + 0x1a0) = 1;
                break;
              case 0xb:
              case 0xc:
              case 0x14:
                iVar2 = *(int *)(iVar1 + 8);
                uVar6 = 0;
                *(undefined4 *)(iVar2 + 0x30) = 2;
                *(undefined4 *)(iVar2 + 8) = 0;
                *(undefined4 *)(iVar1 + 0xf4) = 2;
                break;
              case 0xd:
              case 0xe:
              case 0xf:
              case 0x10:
              case 0x19:
                iVar1 = *(int *)(iVar1 + 8);
                uVar6 = 0;
                *(undefined4 *)(iVar1 + 8) = 0;
                *(undefined4 *)(iVar1 + 0x30) = 0x19;
                break;
              case 0x11:
                iVar1 = *(int *)(iVar1 + 8);
                *(undefined4 *)(iVar1 + 8) = 1;
                *(undefined4 *)(iVar1 + 0x1a0) = 2;
                uVar6 = 0;
                *(char **)(iVar1 + 0x30) = "BAVCODEC_56";
                *(undefined4 *)(iVar1 + 0x19c) = 48000;
                *(undefined4 *)(iVar1 + 0x1c0) = 3;
                *(undefined4 *)(iVar1 + 0x1c4) = 0;
                break;
              case 0x16:
              case 0x17:
                iVar2 = *(int *)(iVar1 + 8);
                uVar6 = 1;
                *(undefined4 *)(iVar2 + 8) = 0;
                *(undefined4 *)(iVar2 + 0x30) = 1;
                *(undefined4 *)(iVar1 + 0xf4) = 2;
                break;
              case 0x1a:
              case 0x1d:
                iVar2 = *(int *)(iVar1 + 8);
                uVar6 = 0x1c;
                *(undefined4 *)(iVar2 + 8) = 0;
                *(undefined4 *)(iVar2 + 0x30) = 0x1c;
                *(undefined4 *)(iVar1 + 0xf4) = 2;
                break;
              case 0x1e:
                iVar1 = *(int *)(iVar1 + 8);
                uVar6 = 0;
                *(undefined4 *)(iVar1 + 8) = 0;
                *(undefined4 *)(iVar1 + 0x30) = 100;
              }
              iVar1 = *(int *)(param_1 + 0x18) + -1;
              if (-1 < iVar1) goto LAB_00040b38;
            }
          }
          else {
LAB_00040b38:
            uVar6 = 0x80000000;
            iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + iVar1 * 4);
            if (local_c8 == 0 || local_cc == 0) {
              local_cc = puVar11[5];
              local_c8 = puVar11[4] << 1;
            }
            uVar3 = *puVar11;
            uVar4 = puVar11[1];
            *(uint *)(iVar1 + 0x30) = uVar3;
            *(uint *)(iVar1 + 0x34) = uVar4;
            if (uVar4 != 0x80000000 || uVar3 != 0) {
              uVar9 = puVar11[2];
              uVar10 = puVar11[3];
              if (uVar10 != 0x80000000 || uVar9 != 0) {
                *(uint *)(iVar1 + 0x38) = uVar9 - uVar3;
                *(uint *)(iVar1 + 0x3c) = (uVar10 - uVar4) - (uint)(uVar9 < uVar3);
              }
            }
          }
        }
        else {
          av_log(param_1,0x10,"invalid track id %x\n",uVar4);
          uVar6 = extraout_r1;
        }
      }
      else {
        av_log(param_1,0x10,"invalid track type %x\n",uVar3);
        uVar6 = extraout_r1_02;
      }
      uVar13 = CONCAT44(uVar6,local_ac);
    } while (0 < local_ac);
  }
  local_ac = (int)uVar13;
  if (local_ac != 0) {
    av_log(param_1,0x10,"invalid track description length specified\n");
    uVar13 = CONCAT44(extraout_r1_04,local_ac);
  }
  local_ac = (int)uVar13;
  if (local_b0 != 0) {
    avio_skip(uVar8,(int)((ulonglong)uVar13 >> 0x20),local_b0,local_b0 >> 0x1f);
  }
  iVar1 = FUN_000402c0(uVar8,&local_b4,&local_ac);
  if (iVar1 == 0) {
LAB_00040f30:
    av_log(param_1,0x10,"sync lost in header\n");
    return 0xffffffff;
  }
  if (local_b4 == 0xfc) {
    FUN_00040178(param_1,local_ac);
    iVar1 = FUN_000402c0(uVar8,&local_b4,&local_ac);
    if (iVar1 == 0) goto LAB_00040f30;
  }
  if (local_b4 == 0xfd) {
    if (0x38 < local_ac) {
      local_ac = local_ac + -0x39;
      avio_skip(uVar8,local_ac,5,0);
      avio_skip(uVar8,extraout_r1_03,0x30,0);
      uVar3 = avio_rl32(uVar8);
      bVar12 = local_c8 == 0 || local_cc == 0;
      if (local_c8 == 0 || local_cc == 0) {
        iVar1 = 0x1f - LZCOUNT(uVar3 >> 6 & 0x1e | 1);
        local_c8 = *(int *)(&DAT_000b47e0 + iVar1 * 8);
        local_cc = *(uint *)(&DAT_000b47e4 + iVar1 * 8);
        av_log(param_1,0x18,"No FPS track tag, using UMF fps tag. This might give wrong results.\n")
        ;
        local_c8 = local_c8 << 1;
        bVar12 = local_c8 == 0;
        if (local_cc == 0) {
          bVar12 = true;
        }
      }
      if (0x17 < local_ac) {
        local_ac = local_ac + -0x18;
        avio_skip(uVar8,local_ac,0x10,0);
        uVar3 = avio_rl32(uVar8);
        uVar4 = uVar3 & 0xff;
        if (puVar11[6] != 0) {
          uVar4 = FUN_000ad2d8();
        }
        if (-1 < (int)uVar3) {
          snprintf(acStack_a8,0x80,"%02d:%02d:%02d%c%02d",(uVar3 & 0x1fffffff) >> 0x18,
                   (uVar3 & 0xffffff) >> 0x10,(uVar3 & 0xffff) >> 8,
                   ':' - (char)((int)(uVar3 << 2) >> 0x1f),uVar4);
          av_dict_set(param_1 + 0x474,"timecode_at_mark_in",acStack_a8,0);
        }
        uVar3 = avio_rl32(uVar8);
        uVar4 = uVar3 & 0xff;
        if (puVar11[6] != 0) {
          uVar4 = FUN_000ad2d8();
        }
        if (-1 < (int)uVar3) {
          snprintf(acStack_a8,0x80,"%02d:%02d:%02d%c%02d",(uVar3 & 0x1fffffff) >> 0x18,
                   (uVar3 & 0xffffff) >> 0x10,(uVar3 & 0xffff) >> 8,
                   ':' - (char)((int)(uVar3 << 2) >> 0x1f),uVar4);
          av_dict_set(param_1 + 0x474,"timecode_at_mark_out",acStack_a8,0);
        }
      }
      goto LAB_00040db0;
    }
    pcVar7 = "UMF packet too short\n";
  }
  else {
    pcVar7 = "UMF packet missing\n";
  }
  av_log(param_1,0x20,pcVar7);
  bVar12 = local_cc == 0 || local_c8 == 0;
LAB_00040db0:
  uVar3 = 0;
  avio_skip(uVar8,local_ac,local_ac,local_ac >> 0x1f);
  if (bVar12) {
    local_c8 = 60000;
    local_cc = 0x3e9;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    do {
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
      avpriv_set_pts_info(*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar1),0x20,local_cc,local_c8);
    } while (uVar3 < *(uint *)(param_1 + 0x18));
  }
  return 0;
}
