// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio_seek、avio_rl32、avio_rl64、av_log、avio_skip，使用字符串 "negative data_size and/or sample_count in ds6…"，并访问全局量 LAB_000a7224，根据条件分支处理。
// 名称：FUN_000a6950
// 地址：0xa6950
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_000a6950(int param_1,undefined4 param_2)

{
  char *__s;
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int extraout_r1;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  int iVar14;
  bool bVar15;
  bool bVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 in_stack_fffffdd8;
  uint local_1e8;
  int iStack_1e4;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined8 local_1c0;
  int local_1b0;
  int local_1a8;
  int local_1a4;
  int local_198;
  ulonglong local_170;
  ulonglong local_168;
  ulonglong local_160;
  ulonglong local_158;
  int local_150;
  int iStack_14c;
  int local_148;
  int iStack_144;
  int local_140;
  int iStack_13c;
  int local_138;
  int iStack_134;
  undefined8 uStack_130;
  undefined1 local_124;
  undefined1 local_122;
  undefined1 local_10c;
  undefined1 local_2c;

  lVar22 = CONCAT44(local_1a4,local_1a8);
  lVar17 = CONCAT44((int)((ulonglong)in_stack_fffffdd8 >> 0x20),1);
  iVar14 = *(int *)(param_1 + 0x10);
  iVar10 = *(int *)(param_1 + 0xc);
  uVar1 = avio_seek(iVar14,param_2,0,0,1);
  *(undefined8 *)(iVar10 + 0x18) = 0xff;
  *(uint *)(iVar10 + 0x48) = uVar1 & 1;
  iVar2 = avio_rl32(iVar14);
  if (iVar2 != 0x34364652 && iVar2 != 0x46464952) {
    return -0x41444e49;
  }
  avio_rl32(iVar14);
  iVar3 = avio_rl32(iVar14);
  if (iVar3 != 0x45564157) {
    return -0x41444e49;
  }
  if (iVar2 == 0x34364652) {
    iVar3 = avio_rl32(iVar14);
    if (iVar3 != 0x34367364) {
      return -0x41444e49;
    }
    uVar1 = avio_rl32(iVar14);
    if (uVar1 < 0x18) {
      return -0x41444e49;
    }
    avio_rl64(iVar14);
    lVar22 = avio_rl64(iVar14);
    local_1c0 = avio_rl64(iVar14);
    uVar4 = (uint)((ulonglong)local_1c0 >> 0x20);
    if ((int)((uint)((ulonglong)lVar22 >> 0x20) | uVar4) < 0) {
      av_log(param_1,0x10,
             "negative data_size and/or sample_count in ds64: data_size = %lld, sample_count = %lld\n"
             ,(int)lVar22,lVar22,local_1c0);
      return -0x41444e49;
    }
    avio_skip(iVar14,uVar4,uVar1 - 0x18,(0x17 < uVar1) - 1);
  }
  else {
    local_1c0 = 0;
  }
  lVar23 = 0xff;
  local_1b0 = 0;
  bVar16 = false;
  do {
    uVar1 = (uint)((ulonglong)lVar17 >> 0x20);
    uVar4 = avio_rl32(iVar14);
    uVar18 = avio_rl32(iVar14);
    iVar3 = (int)uVar18;
    lVar19 = avio_seek(iVar14,(int)(uVar18 >> 0x20),0,0,1);
    lVar17 = VectorShiftRight(CONCAT44(iVar3,iVar3),0x20);
    lVar19 = lVar19 + (uVar18 & 0xffffffff);
    uVar20 = avio_feof(iVar14);
    uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
    if ((int)uVar20 != 0) break;
    local_1e8 = (uint)lVar17;
    iStack_1e4 = (int)((ulonglong)lVar17 >> 0x20);
    if (uVar4 == 0x61746164) {
      if (!bVar16) {
        av_log(param_1,0x10,"found no \'fmt \' tag before the \'data\' tag\n");
        return -0x41444e49;
      }
      if (iVar2 == 0x34364652) {
        lVar17 = avio_seek(iVar14,uVar7,0,0,1);
        lVar19 = lVar17 + lVar22;
        *(longlong *)(iVar10 + 8) = lVar17 + lVar22;
        lVar23 = avio_seek(iVar14,iVar10,0,0,1);
        iVar3 = *(int *)(iVar14 + 0x58);
      }
      else {
        if (local_1e8 == 0 && iStack_1e4 == 0) {
          *(undefined4 *)(iVar10 + 8) = 0xffffffff;
          *(undefined4 *)(iVar10 + 0xc) = 0x7fffffff;
          lVar22 = avio_seek(iVar14,iVar10,local_1e8,iStack_1e4,1);
          uVar9 = (undefined4)((ulonglong)lVar22 >> 0x20);
          uVar7 = (int)lVar22;
          if (*(int *)(iVar14 + 0x58) != 0) {
            uVar7 = uVar9;
          }
          if (lVar22 < 0) goto LAB_000a7224;
          avio_seek(iVar14,uVar7,(int)lVar22,uVar9,(ulonglong)uVar1 << 0x20);
          goto LAB_000a6ff2;
        }
        *(longlong *)(iVar10 + 8) = lVar19;
        lVar23 = avio_seek(iVar14,uVar7,0,0,1);
        iVar3 = *(int *)(iVar14 + 0x58);
        lVar22 = lVar17;
      }
      if (iVar3 == 0) break;
LAB_000a6a50:
      uVar20 = avio_size(iVar14);
      if ((int)((ulonglong)uVar20 >> 0x20) < (int)(uint)((int)uVar20 == 0)) goto LAB_000a6a60;
LAB_000a6d7e:
      iVar5 = (int)((ulonglong)lVar19 >> 0x20);
      uVar20 = avio_size(iVar14);
      iVar3 = (int)((ulonglong)uVar20 >> 0x20);
      bVar15 = (uint)lVar19 < (uint)uVar20;
      if ((int)((iVar5 - iVar3) - (uint)bVar15) < 0 ==
          (SBORROW4(iVar5,iVar3) != SBORROW4(iVar5 - iVar3,(uint)bVar15))) break;
LAB_000a6d8e:
      lVar19 = lVar19 + (ulonglong)((int)lVar19 + *(int *)(iVar10 + 0x48) & 1);
    }
    else {
      if (0x61746164 < uVar4) {
        if (uVar4 == 0x74636166) {
          if ((int)local_1c0 == 0 && local_1c0._4_4_ == 0) {
            uVar7 = avio_rl32(iVar14);
            local_1c0 = VectorShiftRight(CONCAT44(uVar7,uVar7),0x20);
          }
        }
        else if (uVar4 == 0x74786562) {
          __s = (char *)((int)&uStack_130 + 4);
          iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),__s,0x100);
          if (iVar5 < 0) {
            return iVar5;
          }
          local_2c = 0;
          if ((uStack_130._4_1_ != '\0') &&
             (iVar5 = av_dict_set(param_1 + 0x474,"description",__s,0), iVar5 < 0)) {
            return iVar5;
          }
          iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),__s,0x20);
          if (iVar5 < 0) {
            return iVar5;
          }
          local_10c = 0;
          if ((uStack_130._4_1_ != '\0') &&
             (iVar5 = av_dict_set(param_1 + 0x474,"originator",__s), iVar5 < 0)) {
            return iVar5;
          }
          iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),__s,0x20);
          if (iVar5 < 0) {
            return iVar5;
          }
          local_10c = 0;
          if ((uStack_130._4_1_ != '\0') &&
             (iVar5 = av_dict_set(param_1 + 0x474,"originator_reference",__s), iVar5 < 0)) {
            return iVar5;
          }
          iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),__s,10);
          if (iVar5 < 0) {
            return iVar5;
          }
          local_122 = 0;
          if ((uStack_130._4_1_ != '\0') &&
             (iVar5 = av_dict_set(param_1 + 0x474,"origination_date",__s), iVar5 < 0)) {
            return iVar5;
          }
          iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),__s,8);
          if (iVar5 < 0) {
            return iVar5;
          }
          local_124 = 0;
          if ((uStack_130._4_1_ != '\0') &&
             (iVar5 = av_dict_set(param_1 + 0x474,"origination_time",__s), iVar5 < 0)) {
            return iVar5;
          }
          local_198 = param_1 + 0x474;
          uVar20 = avio_rl64(*(undefined4 *)(param_1 + 0x10));
          snprintf(__s,0x83,"%llu");
          iVar5 = av_dict_set(local_198,"time_reference",__s,0,uVar20);
          if (iVar5 < 0) {
            return iVar5;
          }
          uVar21 = avio_rl16(*(undefined4 *)(param_1 + 0x10));
          uVar1 = (uint)((ulonglong)uVar20 >> 0x20);
          if ((int)uVar21 == 0) {
            avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar21 >> 0x20),0xfe,0);
          }
          else {
            uVar4 = 0;
            uVar11 = 0;
            puVar12 = &local_170;
            do {
              uVar18 = avio_rb64(*(undefined4 *)(param_1 + 0x10));
              uVar8 = (uint)(uVar18 >> 0x20);
              uVar1 = (uint)((ulonglong)uVar20 >> 0x20);
              puVar13 = puVar12 + 1;
              *puVar12 = uVar18;
              uVar4 = uVar4 | (uint)uVar18;
              uVar11 = uVar11 | uVar8;
              puVar12 = puVar13;
            } while (&uStack_130 != puVar13);
            if (uVar11 != 0 || uVar4 != 0) {
              if ((iStack_134 == 0 && (iStack_13c == 0 && (iStack_14c == 0 && iStack_144 == 0))) &&
                  (local_138 == 0 && (local_140 == 0 && (local_150 == 0 && local_148 == 0)))) {
                uVar18 = local_170;
                snprintf(__s,0x83,"0x%016llX%016llX%016llX%016llX",local_170,local_168,local_160,
                         local_158);
                uVar1 = (uint)(uVar18 >> 0x20);
              }
              else {
                uVar18 = local_170;
                snprintf(__s,0x83,"0x%016llX%016llX%016llX%016llX%016llX%016llX%016llX%016llX",
                         local_170,local_168,local_160,local_158,CONCAT44(iStack_14c,local_150),
                         CONCAT44(iStack_144,local_148),CONCAT44(iStack_13c,local_140),
                         CONCAT44(iStack_134,local_138));
                uVar1 = (uint)(uVar18 >> 0x20);
              }
              uVar20 = av_dict_set(local_198,&DAT_000cc3b4,__s,0);
              uVar8 = (uint)((ulonglong)uVar20 >> 0x20);
              if ((int)uVar20 < 0) {
                return (int)uVar20;
              }
            }
            avio_skip(*(undefined4 *)(param_1 + 0x10),uVar8,0xbe,0);
          }
          if ((int)(-(uint)(0x25a < local_1e8) - iStack_1e4) < 0 !=
              (SBORROW4(0,iStack_1e4) != SBORROW4(-iStack_1e4,(uint)(0x25a < local_1e8)))) {
            iVar5 = av_malloc(iVar3 + -0x259);
            if (iVar5 == 0) {
              return -0xc;
            }
            iVar6 = avio_read(*(undefined4 *)(param_1 + 0x10),iVar5,local_1e8 - 0x25a,
                              iStack_1e4 - (uint)(local_1e8 < 0x25a));
            if (iVar6 < 0) {
              return iVar6;
            }
            *(undefined1 *)(iVar5 + iVar3 + -0x25a) = 0;
            iVar3 = av_dict_set(local_198,"coding_history",iVar5,8);
            if (iVar3 < 0) {
              return iVar3;
            }
          }
        }
        goto LAB_000a6a50;
      }
      if (uVar4 == 0x30564d53) {
        if (!bVar16) {
          av_log(param_1,0x10,"found no \'fmt \' tag before the \'SMV0\' tag\n");
          return -0x41444e49;
        }
        if (iStack_1e4 != 0 || local_1e8 != 0x30303230) {
          av_log(param_1,0x10,"Unknown SMV version found\n");
          break;
        }
        av_log(param_1,0x30,"Found SMV data\n");
        *(undefined4 *)(iVar10 + 0x44) = 0;
        iVar2 = avformat_new_stream(param_1,0);
        if (iVar2 != 0) {
          avio_r8(iVar14);
          iVar3 = *(int *)(iVar2 + 8);
          *(undefined4 *)(iVar2 + 4) = 1;
          *(undefined4 *)(iVar3 + 8) = 0;
          *(undefined4 *)(iVar3 + 0x30) = 0x534d564a;
          uVar7 = avio_rl24(iVar14);
          *(undefined4 *)(*(int *)(iVar2 + 8) + 0x78) = uVar7;
          uVar7 = avio_rl24(iVar14);
          iVar3 = *(int *)(iVar2 + 8);
          *(undefined4 *)(iVar3 + 0x7c) = uVar7;
          iVar3 = FUN_0009f3a4(iVar3,4);
          if (iVar3 == 0) {
            uVar20 = avio_rl24(iVar14);
            lVar17 = avio_seek(iVar14,(int)((ulonglong)uVar20 >> 0x20),0,0,1);
            uVar1 = (uint)uVar20 - 5;
            *(longlong *)(iVar10 + 0x18) =
                 lVar17 + CONCAT44(((4 < (uint)uVar20) - 1) * 3 + (uint)CARRY4(uVar1,uVar1) +
                                   (uint)CARRY4(uVar1 * 2,uVar1),uVar1 * 3);
            avio_rl24(iVar14);
            uVar7 = avio_rl24(iVar14);
            *(undefined4 *)(iVar10 + 0x20) = uVar7;
            uVar7 = avio_rl24(iVar14);
            avpriv_set_pts_info(iVar2,0x20,1,uVar7);
            uVar7 = avio_rl24(iVar14);
            *(undefined4 *)(iVar2 + 0x3c) = 0;
            *(undefined4 *)(iVar2 + 0x38) = uVar7;
            avio_rl24(iVar14);
            avio_rl24(iVar14);
            iVar3 = avio_rl24(iVar14);
            *(int *)(iVar10 + 0x24) = iVar3;
            if (0x10000 < iVar3) {
              av_log(param_1,0x10,"too many frames per jpeg\n");
              return -0x41444e49;
            }
            **(int **)(*(int *)(iVar2 + 8) + 0x60) = iVar3;
            *(undefined4 *)(iVar10 + 0x40) = 0;
            break;
          }
          av_log(param_1,0x10,"Could not allocate extradata.\n");
        }
        return -0xc;
      }
      if (uVar4 == 0x5453494c) {
        if (iStack_1e4 < (int)(uint)(local_1e8 < 4)) {
          av_log(param_1,0x10,"too short LIST tag\n");
          return -0x41444e49;
        }
        uVar20 = avio_rl32(iVar14);
        if ((int)uVar20 == 0x4f464e49) {
          FUN_0007ca64(param_1,(int)((ulonglong)uVar20 >> 0x20),local_1e8 - 4,
                       iStack_1e4 + -1 + (uint)(3 < local_1e8));
        }
        goto LAB_000a6a50;
      }
      if (uVar4 != 0x20746d66) goto LAB_000a6a50;
      if (!bVar16) {
        uVar7 = *(undefined4 *)(param_1 + 0x10);
        local_1b0 = avformat_new_stream(param_1,0);
        if (local_1b0 == 0) {
          return -0xc;
        }
        iVar3 = FUN_0007c720(uVar7,*(undefined4 *)(local_1b0 + 8),iVar3);
        if (iVar3 < 0) {
          return iVar3;
        }
        if (*(int *)(*(int *)(local_1b0 + 8) + 0x30) == 0x10000) {
          iVar3 = *(int *)(local_1b0 + 0xec);
          *(undefined4 *)(local_1b0 + 0x1c0) = 0x32;
          if (0xd < iVar3) {
            iVar3 = 0xe;
          }
          *(int *)(local_1b0 + 0xec) = iVar3;
        }
        uVar7 = *(undefined4 *)(*(int *)(local_1b0 + 8) + 0x19c);
        *(undefined4 *)(local_1b0 + 0xf4) = 0x57415200;
        bVar16 = true;
        avpriv_set_pts_info(local_1b0,0x40,1,uVar7);
        goto LAB_000a6a50;
      }
      av_log(param_1,0x18,"found more than one \'fmt \' tag\n");
      uVar20 = avio_size(iVar14);
      if ((int)(uint)((int)uVar20 == 0) <= (int)((ulonglong)uVar20 >> 0x20)) goto LAB_000a6d7e;
LAB_000a6a60:
      if (lVar19 != 0x7fffffffffffffff) goto LAB_000a6d8e;
    }
    lVar17 = (ulonglong)uVar1 << 0x20;
    avio_seek(iVar14,0,(int)lVar19,(int)((ulonglong)lVar19 >> 0x20),0);
  } while (-1 < extraout_r1);
  local_1a4 = (int)((ulonglong)lVar22 >> 0x20);
  local_1a8 = (int)lVar22;
  uStack_1c4 = (undefined4)((ulonglong)lVar23 >> 0x20);
  local_1c8 = (undefined4)lVar23;
  if (lVar23 < 0) {
LAB_000a7224:
    av_log(param_1,0x10,"no \'data\' tag found\n");
    return -0x41444e49;
  }
  avio_seek(iVar14,0,local_1c8,uStack_1c4,0);
  lVar17 = lVar22;
  if ((int)local_1c0 == 0 && local_1c0._4_4_ == 0 || local_1a4 < (int)(uint)(local_1a8 == 0)) {
LAB_000a6ff2:
    if ((int)local_1c0 != 0 || local_1c0._4_4_ != 0) {
      iVar2 = *(int *)(local_1b0 + 8);
      goto LAB_000a6f2e;
    }
    if (((*(int *)(*(int *)(local_1b0 + 8) + 0x1a0) == 0) || (lVar17 == 0)) ||
       (iVar2 = av_get_bits_per_sample(*(undefined4 *)(*(int *)(local_1b0 + 8) + 0x30)), iVar2 == 0)
       ) goto LAB_000a6f58;
  }
  else {
    iVar2 = *(int *)(local_1b0 + 8);
    iVar3 = *(int *)(iVar2 + 0x1a0);
    if (iVar3 != 0) {
      uVar20 = FUN_000adb1c(local_1a8,local_1a4,(int)local_1c0,local_1c0._4_4_);
      uVar20 = FUN_000adb1c((int)uVar20,(int)((ulonglong)uVar20 >> 0x20),iVar3,iVar3 >> 0x1f);
      if ((int)(uint)((uint)uVar20 < 9) <= (int)((ulonglong)uVar20 >> 0x20)) {
        av_log(param_1,0x18,"ignoring wrong sample_count %lld\n",(int)local_1c0,(int)local_1c0,
               local_1c0._4_4_);
        if ((*(int *)(*(int *)(local_1b0 + 8) + 0x1a0) == 0) ||
           (iVar2 = av_get_bits_per_sample(*(undefined4 *)(*(int *)(local_1b0 + 8) + 0x30)),
           iVar2 == 0)) goto LAB_000a6f58;
        local_1c0 = 0;
        goto LAB_000a710e;
      }
    }
LAB_000a6f2e:
    iVar2 = av_get_exact_bits_per_sample(*(undefined4 *)(iVar2 + 0x30));
    if (((iVar2 < 1) || (*(int *)(*(int *)(local_1b0 + 8) + 0x1a0) == 0)) ||
       ((lVar17 == 0 ||
        (iVar2 = av_get_bits_per_sample(*(undefined4 *)(*(int *)(local_1b0 + 8) + 0x30)), iVar2 == 0
        )))) {
      *(int *)(local_1b0 + 0x38) = (int)local_1c0;
      *(int *)(local_1b0 + 0x3c) = local_1c0._4_4_;
      goto LAB_000a6f58;
    }
  }
LAB_000a710e:
  uVar1 = *(uint *)(iVar10 + 8);
  iVar10 = *(int *)(iVar10 + 0xc);
  uVar20 = avio_size(iVar14);
  iVar2 = (int)((ulonglong)uVar20 >> 0x20);
  bVar16 = (uint)uVar20 < uVar1;
  if ((int)((iVar2 - iVar10) - (uint)bVar16) < 0 ==
      (SBORROW4(iVar2,iVar10) != SBORROW4(iVar2 - iVar10,(uint)bVar16))) {
    iVar10 = *(int *)(*(int *)(local_1b0 + 8) + 0x1a0);
    iVar2 = av_get_bits_per_sample(*(undefined4 *)(*(int *)(local_1b0 + 8) + 0x30));
    lVar22 = (longlong)iVar10 * (longlong)iVar2;
    local_1c0 = FUN_000adbbc((int)(lVar17 << 3),(int)((ulonglong)(lVar17 << 3) >> 0x20),(int)lVar22,
                             (int)((ulonglong)lVar22 >> 0x20));
  }
  if ((int)local_1c0 != 0 || local_1c0._4_4_ != 0) {
    *(int *)(local_1b0 + 0x38) = (int)local_1c0;
    *(int *)(local_1b0 + 0x3c) = local_1c0._4_4_;
  }
LAB_000a6f58:
  FUN_00053f08(param_1,0,&PTR_s_description_000b5da8_4_000e3ba0);
  FUN_00053f08(param_1,0,&PTR_DAT_000e2520);
  return 0;
}
