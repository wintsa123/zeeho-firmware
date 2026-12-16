// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio_skip、avio_rl32、avio_seek、avio_read、FUN_000a8830，使用字符串 "timeline data missing "，并访问全局量 DAT_000cc8c8，根据条件分支处理。
// 名称：FUN_000aa61c
// 地址：0xaa61c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_000aa61c(int param_1,undefined4 param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  uint uVar10;
  undefined4 *puVar11;
  tm *ptVar12;
  undefined4 extraout_r1;
  int extraout_r1_00;
  char *__src;
  int extraout_r1_01;
  uint uVar13;
  undefined8 *puVar14;
  uint uVar15;
  size_t sVar16;
  int *piVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  double dVar21;
  undefined8 uVar22;
  longlong lVar23;
  char *local_1c44;
  undefined1 local_1c40;
  undefined1 local_1c3f;
  undefined1 local_1c3e;
  undefined1 local_1c3d;
  undefined1 local_1c3c;
  undefined1 local_1c3b;
  undefined1 local_1c3a;
  undefined1 local_1c39;
  undefined1 local_1c38;
  undefined1 local_1c37;
  undefined1 local_1c36;
  undefined1 local_1c35;
  undefined1 local_1c34;
  undefined1 local_1c33;
  undefined1 local_1c32;
  undefined1 local_1c31;
  int local_1c30;
  int local_1c2c;
  undefined4 local_1c28;
  int local_1c24;
  int local_1830;
  int local_182c;
  short local_1828;
  char local_1826;
  tm local_1430 [23];
  undefined1 auStack_1030 [4100];

  piVar17 = *(int **)(param_1 + 0xc);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  piVar17[6] = 0;
  piVar17[7] = -0x80000000;
  piVar17[4] = 0;
  piVar17[5] = -0x80000000;
  piVar17[2] = 0;
  piVar17[3] = -0x80000000;
  avio_skip(uVar3,param_2,0x30,0);
  uVar19 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
  if ((uint)uVar19 < 0x1001) {
    avio_skip(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar19 >> 0x20),4,0);
    uVar20 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
    uVar10 = (uint)uVar20;
    iVar4 = avio_seek(*(undefined4 *)(param_1 + 0x10),(int)((ulonglong)uVar20 >> 0x20),uVar10 << 0xc
                      ,((int)uVar10 >> 0x1f) << 0xc | uVar10 >> 0x14,0);
    if (-1 < iVar4) {
      iVar5 = avio_read(*(undefined4 *)(param_1 + 0x10),auStack_1030,(uint)uVar19);
      if (iVar5 < 0) {
        iVar4 = -0x41444e49;
      }
      else {
        iVar4 = FUN_000a8830(param_1,auStack_1030,iVar5,&DAT_000cc8c8,0x10);
        *piVar17 = iVar4;
        if (iVar4 == 0) {
          av_log(param_1,0x10,"timeline data missing\n");
          iVar4 = -0x41444e49;
        }
        else {
          uVar19 = FUN_000a9964(param_1,0,0,0,0);
          iVar4 = (int)uVar19;
          if (-1 < iVar4) {
            avio_seek(*piVar17,(int)((ulonglong)uVar19 >> 0x20),0xffffffe0,0xffffffff,1);
            uVar19 = avio_seek(*(undefined4 *)(param_1 + 0x10),extraout_r1,0,0,1);
            uVar20 = FUN_000a8830(param_1,auStack_1030,iVar5,&DAT_000cc84c,0x3a);
            iVar4 = (int)((ulonglong)uVar20 >> 0x20);
            iVar6 = (int)uVar20;
            if (iVar6 != 0) {
LAB_000aa76c:
              iVar4 = avio_feof(iVar6);
              if (iVar4 == 0) {
                FUN_0007c668(iVar6,&local_1c40);
                iVar4 = avio_rl32(iVar6);
                iVar7 = avio_rl32(iVar6);
                if (iVar7 != 0) {
                  iVar8 = memcmp(&local_1c40,&DAT_000cc804,0x10);
                  if (iVar8 == 0) {
                    avio_get_str16le(iVar6,0x7fffffff,&local_1c30,0x400);
                    iVar8 = strcmp((char *)&local_1c30,"WM/MediaThumbType");
                    if (iVar8 != 0) goto code_r0x000aa7ce;
                    goto LAB_000aa868;
                  }
                  av_log(param_1,0x18,
                         "unknown guid %02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x%02x {%02x%02x%02x%02x-%02x%02x-%02x%02x-%02x%02x-%02x%02x%02x%02x%02x%02x}, expected metadata_guid; remaining metadata entries ignored\n"
                         ,local_1c40,local_1c3f,local_1c3e,local_1c3d,local_1c3c,local_1c3b,
                         local_1c3a,local_1c39,local_1c38,local_1c37,local_1c36,local_1c35,
                         local_1c34,local_1c33,local_1c32,local_1c31,local_1c3d,local_1c3e,
                         local_1c3f,local_1c40,local_1c3b,local_1c3c,local_1c39,local_1c3a,
                         local_1c38,local_1c37,local_1c36,local_1c35,local_1c34,local_1c33,
                         local_1c32,local_1c31);
                }
              }
              FUN_00053e58(param_1 + 0x474,0,&PTR_s_WM_AlbumArtist_000de400);
              av_free(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 8));
              av_freep((int *)(iVar6 + 0x14));
              av_freep(iVar6 + 4);
              av_free(iVar6);
              iVar4 = extraout_r1_00;
            }
            if (*(int *)(param_1 + 0x18) != 0) {
              iVar7 = **(int **)(param_1 + 0x1c);
              uVar20 = FUN_000a8830(param_1,auStack_1030,iVar5,&DAT_000cc824,0x28);
              iVar6 = (int)uVar20;
              iVar4 = (int)((ulonglong)uVar20 >> 0x20);
              if (iVar6 != 0) {
                while( true ) {
                  uVar20 = avio_rl64(iVar6);
                  uVar3 = avio_rl64(iVar6);
                  iVar4 = avio_feof(iVar6);
                  if (iVar4 != 0) break;
                  FUN_0009e6c8(piVar17 + 8,piVar17 + 9,piVar17 + 10,0,0,uVar20,uVar3,0,1);
                }
                av_free(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 8));
                av_freep((int *)(iVar6 + 0x14));
                av_freep(iVar6 + 4);
                av_free(iVar6);
                iVar4 = extraout_r1_01;
                if (piVar17[9] != 0) {
                  uVar20 = FUN_000a8830(param_1,auStack_1030,iVar5,
                                        L"timeline.table.0.entries.Events",0x3e);
                  iVar5 = (int)uVar20;
                  iVar4 = (int)((ulonglong)uVar20 >> 0x20);
                  if (iVar5 != 0) {
LAB_000aaa86:
                    uVar20 = avio_rl64(iVar5);
                    uVar10 = (uint)((ulonglong)uVar20 >> 0x20);
                    uVar22 = avio_rl64(iVar5);
                    uVar13 = (uint)((ulonglong)uVar22 >> 0x20);
                    iVar4 = avio_feof(iVar5);
                    if (iVar4 == 0) {
                      iVar4 = piVar17[9] + -1;
                      if (-1 < iVar4) {
                        puVar14 = (undefined8 *)(piVar17[9] * 0x18 + piVar17[8]);
                        do {
                          uVar15 = *(int *)(puVar14 + -1) >> 0x1f;
                          bVar18 = uVar10 <= uVar15;
                          if (uVar15 == uVar10) {
                            bVar18 = (uint)uVar20 <= (uint)(*(int *)(puVar14 + -1) >> 2);
                          }
                          if (!bVar18) break;
                          puVar1 = (uint *)(puVar14 + -3);
                          puVar2 = (uint *)((int)puVar14 + -0x14);
                          puVar14 = puVar14 + -3;
                          bVar18 = uVar13 <= *puVar2;
                          if (*puVar2 == uVar13) {
                            bVar18 = (uint)uVar22 <= *puVar1;
                          }
                          if (!bVar18) {
                            *puVar14 = uVar22;
                          }
                          bVar18 = iVar4 != 0;
                          iVar4 = iVar4 + -1;
                        } while (bVar18);
                      }
                      goto LAB_000aaa86;
                    }
                    av_free(*(undefined4 *)(*(int *)(iVar5 + 0x14) + 8));
                    av_freep((int *)(iVar5 + 0x14));
                    av_freep(iVar5 + 4);
                    av_free(iVar5);
                    iVar4 = piVar17[9] * 0x18 + piVar17[8];
                    uVar3 = *(undefined4 *)(iVar4 + -0xc);
                    *(undefined4 *)(iVar7 + 0x38) = *(undefined4 *)(iVar4 + -0x10);
                    *(undefined4 *)(iVar7 + 0x3c) = uVar3;
                    iVar4 = iVar7;
                  }
                }
              }
            }
            avio_seek(*(undefined4 *)(param_1 + 0x10),iVar4,(int)uVar19,
                      (int)((ulonglong)uVar19 >> 0x20),0);
            iVar4 = 0;
          }
        }
      }
    }
  }
  else {
    av_log(param_1,0x10,"root directory size exceeds sector size\n");
    iVar4 = -0x41444e49;
  }
  return iVar4;
code_r0x000aa7ce:
  iVar8 = iVar7 * 2;
  if (iVar8 < 0x22) {
    iVar8 = 0x22;
  }
  sVar16 = iVar8 + 1;
  uVar20 = av_malloc(sVar16);
  uVar3 = (undefined4)((ulonglong)uVar20 >> 0x20);
  pcVar9 = (char *)uVar20;
  local_1c44 = pcVar9;
  if (pcVar9 == (char *)0x0) goto LAB_000aa76c;
  if (iVar4 == 0 && iVar7 == 4) {
    uVar10 = avio_rl32(iVar6,uVar3,pcVar9);
    snprintf(pcVar9,sVar16,"%u",uVar10);
  }
  else {
    if (iVar4 == 1) {
      avio_get_str16le(iVar6,iVar7,pcVar9,sVar16);
      if (*local_1c44 == '\0') {
        av_free(local_1c44);
        goto LAB_000aa76c;
      }
      goto LAB_000aa8ec;
    }
    if (iVar4 == 3 && iVar7 == 4) {
      iVar4 = avio_rl32(iVar6,uVar3,pcVar9);
      if (iVar4 == 0) {
        __src = "false";
      }
      else {
        __src = "true";
      }
      strcpy(pcVar9,__src);
      goto LAB_000aa8ec;
    }
    if (iVar4 != 4 || iVar7 != 8) {
      if (iVar4 == 5 && iVar7 == 2) {
        uVar10 = avio_rl16(iVar6);
        snprintf(pcVar9,sVar16,"%u",uVar10);
      }
      else {
        if (iVar4 != 6 || iVar7 != 0x10) {
          if ((((iVar4 == 2) && (local_1c30 == 0x502f4d57)) && (local_1c2c == 0x75746369)) &&
             (((local_1c28 & 0xffff) == 0x6572 && (local_1c28._2_1_ == '\0')))) {
            lVar23 = avio_seek(iVar6,1,0,0,1);
            avio_get_str16le(iVar6,0x7fffffff,&local_1830,0x400);
            if (((local_1830 == 0x67616d69) && (local_182c == 0x706a2f65)) &&
               ((local_1828 == 0x6765 && (local_1826 == '\0')))) {
              avio_r8(iVar6);
              avio_get_str16le(iVar6,0x7fffffff,local_1430,0x400);
              iVar4 = avio_rl32(iVar6);
              if ((iVar4 != 0) &&
                 (puVar11 = (undefined4 *)avformat_new_stream(param_1,0),
                 puVar11 != (undefined4 *)0x0)) {
                av_dict_set(puVar11 + 0x16,"title",local_1430,0);
                iVar8 = puVar11[2];
                *(undefined4 *)(iVar8 + 8) = 0;
                *(undefined4 *)(iVar8 + 0x30) = 8;
                puVar11[1] = 0xffffffff;
                iVar4 = av_get_packet(iVar6,puVar11 + 0x1a,iVar4);
                if (-1 < iVar4) {
                  puVar11[0x22] = *puVar11;
                  puVar11[0x23] = puVar11[0x23] | 1;
                  puVar11[0x12] = puVar11[0x12] | 0x400;
                }
              }
            }
            avio_seek(iVar6,0,(int)(lVar23 + iVar7),(int)((ulonglong)(lVar23 + iVar7) >> 0x20),0);
            av_freep(&local_1c44);
          }
          else {
            av_freep(&local_1c44);
            av_log(param_1,0x18,"unsupported metadata entry; key:%s, type:%d, length:0x%x\n",
                   &local_1c30,iVar4);
LAB_000aa868:
            avio_skip(iVar6);
          }
          goto LAB_000aa76c;
        }
        avio_read(iVar6,local_1430,0x10);
        snprintf(local_1c44,sVar16,"%08x-%04x-%04x-%02x%02x%02x%02x%02x%02x%02x%02x",
                 local_1430[0].tm_sec,(uint)(ushort)local_1430[0].tm_min,
                 (uint)local_1430[0].tm_min._2_2_,(uint)(byte)local_1430[0].tm_hour,
                 (uint)local_1430[0].tm_hour._1_1_,(uint)local_1430[0].tm_hour._2_1_,
                 (uint)local_1430[0].tm_hour._3_1_,(uint)(byte)local_1430[0].tm_mday,
                 (uint)local_1430[0].tm_mday._1_1_,(uint)local_1430[0].tm_mday._2_1_,
                 (uint)local_1430[0].tm_mday._3_1_);
      }
      goto LAB_000aa8ec;
    }
    dVar21 = (double)avio_rl64(iVar6);
    uVar3 = (undefined4)((ulonglong)dVar21 >> 0x20);
    if (((((local_1c30 == 0x452f4d57) && (local_1c2c == 0x646f636e)) && (local_1c28 == 0x54676e69))
        && (local_1c24 == 0x656d69)) ||
       (iVar4 = strcmp((char *)&local_1c30,"WM/MediaOriginalBroadcastDateTime"), iVar4 == 0)) {
      local_1830 = FUN_000adb1c(SUB84(dVar21,0),uVar3,10000000,0);
      pcVar9 = local_1c44;
      local_1830 = local_1830 + 0x49ef6f00;
      ptVar12 = gmtime_r(&local_1830,local_1430);
      if (ptVar12 == (tm *)0x0) goto LAB_000aad46;
      sVar16 = strftime(pcVar9,sVar16,"%Y-%m-%d %H:%M:%S",ptVar12);
    }
    else {
      iVar4 = strcmp((char *)&local_1c30,"WM/WMRVEncodeTime");
      if ((iVar4 == 0) || (iVar4 = strcmp((char *)&local_1c30,"WM/WMRVEndTime"), iVar4 == 0)) {
        local_1830 = FUN_000adb1c(SUB84(dVar21,0),uVar3,10000000,0);
        pcVar9 = local_1c44;
        local_1830 = local_1830 + -0x7791f700;
        ptVar12 = gmtime_r(&local_1830,local_1430);
        if (ptVar12 == (tm *)0x0) goto LAB_000aad46;
        sVar16 = strftime(pcVar9,sVar16,"%Y-%m-%d %H:%M:%S",ptVar12);
      }
      else {
        iVar4 = strcmp((char *)&local_1c30,"WM/WMRVExpirationDate");
        pcVar9 = local_1c44;
        if (iVar4 != 0) {
          iVar4 = strcmp((char *)&local_1c30,"WM/WMRVBitrate");
          if (iVar4 == 0) {
            snprintf(local_1c44,sVar16,"%f");
          }
          else {
            snprintf(local_1c44,sVar16,"%lli");
          }
          goto LAB_000aa8ec;
        }
        local_1830 = (int)(longlong)((dVar21 - 25569.0) * 86400.0);
        ptVar12 = gmtime_r(&local_1830,local_1430);
        if (ptVar12 == (tm *)0x0) goto LAB_000aad46;
        sVar16 = strftime(pcVar9,sVar16,"%Y-%m-%d %H:%M:%S",ptVar12);
      }
    }
    if (sVar16 == 0) {
LAB_000aad46:
      av_free(local_1c44);
      goto LAB_000aa76c;
    }
  }
LAB_000aa8ec:
  av_dict_set(param_1 + 0x474,&local_1c30,local_1c44,0);
  av_freep(&local_1c44);
  goto LAB_000aa76c;
}
