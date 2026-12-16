// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio_seek、SBORROW4、avio_read、FUN_00048464、av_log，使用字符串 "id3v2 ver:%d flags:%02X len:%d "，并访问全局量 LAB_00048540，根据条件分支处理。
// 名称：FUN_000484b0
// 地址：0x484b0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000484b0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,undefined4 param_6,uint param_7,int param_8)

{
  ulonglong uVar1;
  byte bVar2;
  char cVar3;
  undefined **ppuVar4;
  size_t sVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  byte *pbVar9;
  int extraout_r1_00;
  undefined4 *puVar10;
  uint extraout_r1_01;
  int extraout_r1_02;
  byte *pbVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  undefined **ppuVar15;
  uint uVar16;
  undefined **ppuVar17;
  uint uVar18;
  undefined **ppuVar19;
  uint uVar20;
  bool bVar21;
  longlong lVar22;
  longlong lVar23;
  undefined8 uVar24;
  longlong lVar25;
  longlong lVar26;
  ulonglong uVar27;
  undefined **ppuVar28;
  undefined **ppuVar29;
  undefined **local_144;
  int local_13c;
  uint local_130;
  int local_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  char *local_d8;
  undefined4 uStack_d4;
  int local_d0 [2];
  undefined **local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined1 auStack_bc [3];
  byte local_b9;
  byte local_b7;
  byte local_b6;
  byte local_b5;
  byte local_b4;
  byte local_b3;
  undefined4 local_b0;
  char local_ac [136];

  lVar22 = avio_seek(param_1,0x4547,0,0,1);
  do {
    lVar23 = avio_seek(param_1,1,0,0,1);
    uVar6 = (undefined4)((ulonglong)lVar23 >> 0x20);
    if (param_8 != 0 || param_7 != 0) {
      iVar7 = (int)((ulonglong)(lVar23 - lVar22) >> 0x20);
      iVar12 = param_8 + -1 + (uint)(9 < param_7);
      bVar21 = (uint)(lVar23 - lVar22) < param_7 - 10;
      if ((int)((iVar7 - iVar12) - (uint)bVar21) < 0 !=
          (SBORROW4(iVar7,iVar12) != SBORROW4(iVar7 - iVar12,(uint)bVar21))) goto LAB_00048540;
LAB_00048ca6:
      avio_seek(param_1,0,(int)lVar23,uVar6,0);
      goto LAB_0004881c;
    }
LAB_00048540:
    iVar7 = avio_read(param_1,auStack_bc,10);
    if (iVar7 != 10) goto LAB_00048ca6;
    uVar24 = FUN_00048464(auStack_bc,param_4);
    bVar2 = local_b7;
    if ((int)uVar24 == 0) break;
    iVar7 = 0;
    uVar16 = (uint)local_b9;
    uVar20 = (uint)local_b7;
    local_144 = (undefined **)
                ((local_b6 & 0x7f) << 0x15 | (local_b5 & 0x7f) << 0xe | local_b3 & 0x7f |
                (local_b4 & 0x7f) << 7);
    lVar23 = avio_seek(param_1,local_b3 & 0x7f,0,0,1);
    local_d8 = (char *)0x0;
    uStack_d4 = 0;
    local_d0[0] = 0;
    local_d0[1] = 0;
    lVar23 = lVar23 + ZEXT48(local_144);
    ppuVar29 = local_144;
    av_log(param_3,0x30,"id3v2 ver:%d flags:%02X len:%d\n",uVar16,uVar20,local_144);
    if (uVar16 == 2) {
      ppuVar17 = (undefined **)(uVar20 & 0x40);
      if ((bVar2 & 0x40) == 0) {
        local_12c = 6;
        local_13c = 6;
        goto LAB_00048602;
      }
      pcVar13 = "compression";
LAB_00048c72:
      av_log(param_3,0x20,"ID3v2.%d tag skipped, cannot handle %s\n",uVar16,pcVar13,ppuVar29);
    }
    else {
      if (1 < uVar16 - 3) {
        pcVar13 = "version";
        goto LAB_00048c72;
      }
      local_13c = 10;
      if ((int)(uVar20 << 0x19) < 0) {
        iVar12 = 4;
        do {
          uVar24 = avio_r8(param_1);
          iVar12 = iVar12 + -1;
          iVar7 = iVar7 * 0x80 + ((uint)uVar24 & 0x7f);
        } while (iVar12 != 0);
        if (uVar16 == 4) {
          iVar7 = iVar7 + -4;
        }
        if (iVar7 < 0) {
          pcVar13 = "invalid extended header length";
        }
        else {
          avio_skip(param_1,(int)((ulonglong)uVar24 >> 0x20),iVar7,iVar7 >> 0x1f);
          local_144 = (undefined **)((int)local_144 - (iVar7 + 4));
          if (-1 < (int)local_144) {
            ppuVar17 = (undefined **)0x1;
            local_12c = 10;
            goto LAB_00048602;
          }
          pcVar13 = "extended header too long.";
        }
        goto LAB_00048c72;
      }
      ppuVar17 = (undefined **)0x1;
      local_12c = 10;
LAB_00048602:
      if (local_13c <= (int)local_144) {
        ppuVar19 = (undefined **)0x0;
        do {
          if (ppuVar17 == (undefined **)0x0) {
            iVar7 = avio_read(param_1,&local_c4,3);
            if (iVar7 < 3) break;
            local_c4 = local_c4 & 0xffffff;
            ppuVar15 = (undefined **)avio_rb24(param_1);
            local_130 = 0;
            uVar18 = 0;
          }
          else {
            iVar7 = avio_read(param_1,&local_c4,4);
            if (iVar7 < 4) break;
            local_c0 = 0;
            if (uVar16 == 3) {
              ppuVar15 = (undefined **)avio_rb32(param_1);
            }
            else {
              ppuVar4 = (undefined **)avio_rb32(param_1);
              ppuVar15 = ppuVar4;
              if ((undefined **)0x7f < ppuVar4) {
                if (ppuVar4 < local_144) {
                  uVar24 = avio_seek(param_1,1,0,0,1);
                  uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
                  iVar7 = (int)uVar24;
                  iVar12 = FUN_0002e3c4(param_1,uVar6,(int)ppuVar4 + 6,0);
                  if (iVar12 != 0) break;
                  ppuVar15 = (undefined **)
                             (((uint)ppuVar4 >> 2 & 0x1fc000 | (uint)ppuVar4 >> 3 & 0xfe00000) +
                             ((uint)ppuVar4 & 0x7f | (uint)ppuVar4 >> 1 & 0x3f80));
                  iVar12 = FUN_0004800c(param_1,(int)ppuVar15 + iVar7 + 2);
                  if (iVar12 != 1) {
                    iVar12 = FUN_0004800c(param_1,(int)ppuVar4 + iVar7 + 2);
                    ppuVar15 = ppuVar4;
                    if (iVar12 != 1) break;
                  }
                  avio_seek(param_1,0,iVar7,uVar6,0);
                }
                else {
                  ppuVar15 = (undefined **)
                             (((uint)ppuVar4 & 0x7f | (uint)ppuVar4 >> 1 & 0x3f80) +
                             ((uint)ppuVar4 >> 3 & 0xfe00000 | (uint)ppuVar4 >> 2 & 0x1fc000));
                }
              }
            }
            local_130 = avio_rb16(param_1);
            uVar18 = local_130 & 2;
          }
          uVar1 = ZEXT48(ppuVar15);
          if (((undefined **)0x10000000 < ppuVar15) ||
             (local_144 = (undefined **)((int)local_144 + (-(int)ppuVar15 - local_12c)),
             (int)local_144 < 0)) break;
          lVar25 = avio_seek(param_1,1,0,0,1);
          uVar24 = CONCAT44((int)((ulonglong)lVar25 >> 0x20),ppuVar15);
          if (ppuVar15 == (undefined **)0x0) {
            if ((char)local_c4 != '\0') {
              av_log(param_3,0x30,"Invalid empty frame %s, skipping.\n",&local_c4);
            }
          }
          else {
            if ((int)(local_130 << 0x1f) < 0) {
              if (ppuVar15 < (undefined **)0x4) break;
              ppuVar15 = ppuVar15 + -1;
              uVar24 = avio_rb32(param_1);
              local_c8 = (undefined **)uVar24;
              if ((local_130 & 4) != 0) goto LAB_000486ce;
LAB_00048766:
              uVar8 = (uint)((ulonglong)uVar24 >> 0x20);
              local_c8 = (undefined **)uVar24;
              puVar10 = param_1;
              if ((local_c4 & 0xff) == 0x54) {
                if (((bVar2 & 0x80) == 0 && uVar18 == 0) && (local_130 & 8) == 0) {
LAB_00048bd6:
                  FUN_00047cec(param_3,puVar10,ppuVar15,param_2,&local_c4,ppuVar29);
                }
                else {
LAB_000489f2:
                  av_fast_malloc(&local_d8,&uStack_d4,ppuVar15);
                  if (local_d8 == (char *)0x0) {
                    av_log(param_3,0x10,"Failed to alloc %d bytes\n",ppuVar15);
                  }
                  else {
                    ppuVar4 = ppuVar29;
                    if ((bVar2 & 0x80) != 0 || uVar18 != 0) {
                      lVar26 = avio_seek(param_1,param_1,0,0,1);
                      iVar7 = (int)((ulonglong)lVar26 >> 0x20);
                      lVar26 = lVar26 + ZEXT48(ppuVar15);
                      iVar12 = (int)((ulonglong)lVar26 >> 0x20);
                      iVar14 = (int)((ulonglong)(lVar26 + -1) >> 0x20);
                      pcVar13 = local_d8;
                      while( true ) {
                        uVar24 = avio_seek(param_1,iVar7,0,0,1);
                        iVar7 = (int)((ulonglong)uVar24 >> 0x20);
                        bVar21 = (uint)uVar24 < (uint)lVar26;
                        if ((((int)((iVar7 - iVar12) - (uint)bVar21) < 0 ==
                              (SBORROW4(iVar7,iVar12) != SBORROW4(iVar7 - iVar12,(uint)bVar21))) ||
                            (ppuVar15 <= pcVar13 + -(int)local_d8)) || (param_1[0xd] != 0)) break;
                        cVar3 = avio_r8(param_1);
                        *pcVar13 = cVar3;
                        iVar7 = extraout_r1_00;
                        if (cVar3 == -1) {
                          uVar24 = avio_seek(param_1,extraout_r1_00,0,0,1);
                          iVar7 = (int)((ulonglong)uVar24 >> 0x20);
                          bVar21 = (uint)uVar24 < (uint)(lVar26 + -1);
                          if ((((int)((iVar7 - iVar14) - (uint)bVar21) < 0 ==
                                (SBORROW4(iVar7,iVar14) != SBORROW4(iVar7 - iVar14,(uint)bVar21)))
                              || (ppuVar15 <= pcVar13 + 1 + -(int)local_d8)) || (param_1[0xd] != 0))
                          goto LAB_00048a76;
                          uVar27 = avio_r8(param_1);
                          iVar7 = (int)(uVar27 >> 0x20);
                          cVar3 = (char)uVar27;
                          if ((uVar27 & 0xff) == 0) {
                            cVar3 = avio_r8(param_1);
                            iVar7 = extraout_r1_02;
                          }
                          pcVar13[1] = cVar3;
                          pcVar13 = pcVar13 + 2;
                        }
                        else {
LAB_00048a76:
                          pcVar13 = pcVar13 + 1;
                        }
                      }
                      puVar10 = &local_b0;
                      ppuVar4 = (undefined **)0x0;
                      FUN_0002dc08(puVar10);
                      ppuVar15 = (undefined **)(pcVar13 + -(int)local_d8);
                    }
                    local_130 = local_130 & 8;
                    if (local_130 == 0) {
LAB_00048bd0:
                      ppuVar29 = ppuVar4;
                      if ((char)local_c4 != 'T') goto LAB_000487e0;
                      goto LAB_00048bd6;
                    }
                    ppuVar28 = ppuVar15;
                    ppuVar29 = local_c8;
                    av_log(param_3,0x30,"Compresssed frame %s tlen=%d dlen=%ld\n",&local_c4,ppuVar15
                           ,local_c8);
                    av_fast_malloc(local_d0,local_d0 + 1,local_c8);
                    if (local_d0[0] == 0) {
                      av_log(param_3,0x10,"Failed to alloc %ld bytes\n",local_c8,ppuVar28,ppuVar29);
                    }
                    else if (((bVar2 & 0x80) == 0 && uVar18 == 0) &&
                            (ppuVar15 = (undefined **)avio_read(param_1,local_d8,ppuVar15),
                            (int)ppuVar15 < 0)) {
                      av_log(param_3,0x10,"Failed to read compressed tag\n");
                    }
                    else {
                      ppuVar4 = (undefined **)uncompress(local_d0[0],local_d0 + 2,local_d8,ppuVar15)
                      ;
                      if (ppuVar4 == (undefined **)0x0) {
                        puVar10 = &local_b0;
                        FUN_0002dc08(puVar10,local_d0[0],local_c8,0,0,0,0,0);
                        ppuVar15 = local_c8;
                        goto LAB_00048bd0;
                      }
                      av_log(param_3,0x10,"Failed to uncompress tag: %d\n",ppuVar4,ppuVar28,ppuVar29
                            );
                    }
                  }
                }
              }
              else {
                if (param_5 != 0) {
                  if (ppuVar17 != (undefined **)0x0) {
                    ppuVar19 = (undefined **)(local_130 & 4);
                    if (local_c4 != 0x424f4547) {
                      if (local_c4 == 0x43495041) {
                        ppuVar19 = ppuVar17;
                      }
                      else if (local_c4 == 0x50414843) {
                        ppuVar19 = (undefined **)0x2;
                      }
                      else {
                        if (local_c4 != 0x56495250) goto joined_r0x00048c88;
                        ppuVar19 = (undefined **)0x3;
                      }
                    }
LAB_000487c2:
                    ppuVar19 = &PTR_DAT_000df4d0 + (int)ppuVar19 * 4;
                    if ((local_130 & 8) != 0 || ((bVar2 & 0x80) != 0 || uVar18 != 0))
                    goto LAB_000489f2;
LAB_000487e0:
                    ppuVar29 = ppuVar17;
                    (*(code *)ppuVar19[2])(param_3,puVar10,ppuVar15,&local_c4,param_5);
                    goto LAB_000486f4;
                  }
                  ppuVar4 = &PTR_DAT_000df4d0;
                  pbVar11 = &DAT_000b66e8;
                  ppuVar19 = ppuVar17;
                  do {
                    uVar8 = (uint)*pbVar11;
                    if (((local_c4 & 0xff) == uVar8) &&
                       (uVar8 = (uint)local_c4._1_1_, uVar8 == pbVar11[1])) {
                      uVar8 = local_c4 >> 0x10 & 0xff;
                      if (uVar8 == pbVar11[2]) goto LAB_000487c2;
                    }
                    ppuVar4 = ppuVar4 + 4;
                    pbVar11 = *ppuVar4;
                    ppuVar19 = (undefined **)((int)ppuVar19 + 1);
                  } while (pbVar11 != (byte *)0x0);
                  ppuVar19 = (undefined **)0x0;
                }
joined_r0x00048c88:
                if ((local_c4 & 0xff) == 0) {
                  if (local_c4._1_1_ != 0) {
                    av_log(param_3,0x18,"invalid frame id, assuming padding\n");
                    uVar8 = extraout_r1_01;
                  }
                  avio_skip(param_1,uVar8,ppuVar15,0);
                  break;
                }
              }
            }
            else {
              local_c8 = ppuVar15;
              if ((local_130 & 4) == 0) goto LAB_00048766;
LAB_000486ce:
              if ((local_130 & 8) == 0) {
                pcVar13 = "encrypted";
              }
              else {
                pcVar13 = "encrypted and compressed";
              }
              av_log(param_3,0x18,"Skipping %s ID3v2 frame %s.\n",pcVar13,&local_c4);
              avio_skip(param_1,extraout_r1,ppuVar15,0);
            }
LAB_000486f4:
            avio_seek(param_1,0,(int)(lVar25 + uVar1),(int)(lVar25 + uVar1 >> 0x20),0);
          }
        } while (local_13c <= (int)local_144);
      }
      if ((uVar16 == 4) && ((int)(uVar20 << 0x1b) < 0)) {
        lVar23 = lVar23 + 10;
      }
    }
    uStack_124 = (undefined4)((ulonglong)lVar23 >> 0x20);
    local_128 = (undefined4)lVar23;
    avio_seek(param_1,0,local_128,uStack_124,0);
    av_free(local_d8);
    av_free(local_d0[0]);
  } while( true );
  avio_seek(param_1,(int)((ulonglong)uVar24 >> 0x20),(int)lVar23,uVar6,0);
LAB_0004881c:
  FUN_00053e58(param_2,0,&PTR_DAT_000df5b0);
  FUN_00053e58(param_2,0,&PTR_DAT_000df520);
  FUN_00053e58(param_2,0,&PTR_DAT_000df570);
  local_ac[0] = '\0';
  local_ac[1] = '\0';
  local_ac[2] = '\0';
  local_ac[3] = '\0';
  local_ac[4] = '\0';
  local_b0 = 0;
  local_ac[5] = '\0';
  local_ac[6] = '\0';
  local_ac[7] = '\0';
  local_ac[8] = '\0';
  local_ac[9] = '\0';
  local_ac[10] = '\0';
  local_ac[0xb] = '\0';
  local_ac[0xc] = '\0';
  iVar7 = av_dict_get(*param_2,&DAT_000b6868,0,1);
  if (iVar7 == 0) {
LAB_00048cbc:
    iVar7 = av_dict_get(*param_2,&DAT_000b6870,0,1);
    if (iVar7 == 0) {
      return;
    }
    pbVar11 = *(byte **)(iVar7 + 4);
    sVar5 = strlen((char *)pbVar11);
    if (sVar5 != 4) {
      return;
    }
    uVar16 = (uint)*pbVar11;
    if (uVar16 - 0x30 < 10) {
      pbVar9 = pbVar11;
      do {
        pbVar9 = pbVar9 + 1;
        uVar16 = (uint)*pbVar9;
      } while (uVar16 - 0x30 < 10);
    }
    if (uVar16 != 0) {
      return;
    }
  }
  else {
    pbVar11 = *(byte **)(iVar7 + 4);
    sVar5 = strlen((char *)pbVar11);
    if (sVar5 != 4) goto LAB_00048cbc;
    uVar16 = (uint)*pbVar11;
    if (uVar16 - 0x30 < 10) {
      pbVar9 = pbVar11;
      do {
        pbVar9 = pbVar9 + 1;
        uVar16 = (uint)*pbVar9;
      } while (uVar16 - 0x30 < 10);
    }
    if (uVar16 != 0) goto LAB_00048cbc;
  }
  av_strlcpy(&local_b0,pbVar11,5);
  av_dict_set(param_2,&DAT_000b6868,0);
  av_dict_set(param_2,&DAT_000b6870,0);
  iVar7 = av_dict_get(*param_2,&DAT_000b6874,0,1);
  if (iVar7 == 0) {
LAB_00048d2a:
    iVar7 = av_dict_get(*param_2,&DAT_000b687c,0,1);
    if (iVar7 == 0) goto LAB_000489be;
    pbVar11 = *(byte **)(iVar7 + 4);
    sVar5 = strlen((char *)pbVar11);
    if (sVar5 != 4) goto LAB_000489be;
    uVar16 = (uint)*pbVar11;
    if (uVar16 - 0x30 < 10) {
      pbVar9 = pbVar11;
      do {
        pbVar9 = pbVar9 + 1;
        uVar16 = (uint)*pbVar9;
      } while (uVar16 - 0x30 < 10);
    }
    if (uVar16 != 0) goto LAB_000489be;
  }
  else {
    pbVar11 = *(byte **)(iVar7 + 4);
    sVar5 = strlen((char *)pbVar11);
    if (sVar5 != 4) goto LAB_00048d2a;
    uVar16 = (uint)*pbVar11;
    if (uVar16 - 0x30 < 10) {
      pbVar9 = pbVar11;
      do {
        pbVar9 = pbVar9 + 1;
        uVar16 = (uint)*pbVar9;
      } while (uVar16 - 0x30 < 10);
    }
    if (uVar16 != 0) goto LAB_00048d2a;
  }
  snprintf(local_ac,0xd,"-%.2s-%.2s",(char *)(pbVar11 + 2),(char *)pbVar11);
  av_dict_set(param_2,&DAT_000b6874,0);
  av_dict_set(param_2,&DAT_000b687c,0);
  iVar7 = av_dict_get(*param_2,&DAT_000b688c,0,1);
  if (iVar7 == 0) {
LAB_00048d6e:
    iVar7 = av_dict_get(*param_2,&DAT_000b6894,0,1);
    if (iVar7 == 0) goto LAB_000489be;
    pbVar11 = *(byte **)(iVar7 + 4);
    sVar5 = strlen((char *)pbVar11);
    if (sVar5 != 4) goto LAB_000489be;
    uVar16 = (uint)*pbVar11;
    if (uVar16 - 0x30 < 10) {
      pbVar9 = pbVar11;
      do {
        pbVar9 = pbVar9 + 1;
        uVar16 = (uint)*pbVar9;
      } while (uVar16 - 0x30 < 10);
    }
    if (uVar16 != 0) goto LAB_000489be;
  }
  else {
    pbVar11 = *(byte **)(iVar7 + 4);
    sVar5 = strlen((char *)pbVar11);
    if (sVar5 != 4) goto LAB_00048d6e;
    uVar16 = (uint)*pbVar11;
    if (uVar16 - 0x30 < 10) {
      pbVar9 = pbVar11;
      do {
        pbVar9 = pbVar9 + 1;
        uVar16 = (uint)*pbVar9;
      } while (uVar16 - 0x30 < 10);
    }
    if (uVar16 != 0) goto LAB_00048d6e;
  }
  snprintf(local_ac + 6,7," %.2s:%.2s",(char *)pbVar11,(char *)(pbVar11 + 2));
  av_dict_set(param_2,&DAT_000b688c,0);
  av_dict_set(param_2,&DAT_000b6894,0);
LAB_000489be:
  if ((char)local_b0 == '\0') {
    return;
  }
  av_dict_set(param_2,"date",&local_b0,0);
  return;
}
