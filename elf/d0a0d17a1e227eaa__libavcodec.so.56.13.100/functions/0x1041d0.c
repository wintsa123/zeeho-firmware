// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、FUN_0033fa10、CARRY4、FUN_003e7d00、av_free，使用字符串 "Frame should have at least 12 bytes, got %d i…"，并访问全局量 LAB_0010446e，按多分支选择处理路径。
// 名称：FUN_001041d0
// 地址：0x1041d0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_001041d0(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  char *pcVar13;
  undefined1 uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  byte *pbVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  undefined4 *puVar24;
  int iVar25;
  uint *puVar26;
  uint *puVar27;
  uint unaff_r10;
  int iVar28;
  int iVar29;
  uint uVar30;
  byte *pbVar31;
  byte *pbVar32;
  bool bVar33;
  bool bVar34;
  int local_6c;
  uint local_64;
  uint local_60;
  uint local_50;
  uint local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;
  uint local_38;

  iVar22 = *(int *)(param_4 + 0x1c);
  puVar15 = *(uint **)(param_4 + 0x18);
  iVar29 = *(int *)(param_1 + 0x3c);
  if (iVar22 < 0xc) {
    av_log(param_1,0x10,"Frame should have at least 12 bytes, got %d instead\n",iVar22);
    local_48 = -0x41444e49;
  }
  else {
    puVar27 = puVar15 + 1;
    uVar8 = *puVar15;
    uVar9 = uVar8 >> 0x18;
    uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8;
    if ((((uVar8 | uVar9 & 0xfffffff0) == 0x47324d30) && ((uVar9 & 0xe) != 0)) &&
       ((uVar9 & 0xf) < 6)) {
      if ((uVar9 & 0xc) == 0) {
        av_log(param_1,0x10,"G2M2 and G2M3 are not yet supported\n");
        local_48 = -0x26;
      }
      else {
        uVar9 = iVar22 - 4;
        local_3c = 0;
        do {
          if ((int)uVar9 < 4) {
            unaff_r10 = 0xffffffff;
            uVar8 = 0;
          }
          else {
            uVar8 = *puVar27;
            puVar27 = puVar27 + 1;
          }
          local_60 = (int)puVar15 + (iVar22 - (int)puVar27);
          if (3 < (int)uVar9) {
            unaff_r10 = uVar8 - 1;
          }
          if ((int)local_60 < 1) {
            local_6c = (int)puVar27 - (int)puVar15;
            if (unaff_r10 <= local_60) {
              uVar14 = 0;
              puVar26 = puVar27;
switchD_0010427a_default:
              av_log(param_1,0x18,"Skipping chunk type %02d\n",uVar14);
              iVar25 = local_6c;
              goto LAB_0010446e;
            }
            uVar14 = 0;
LAB_00104c24:
            av_log(param_1,0x10,"Invalid chunk size %u type %02X\n",unaff_r10,uVar14);
            break;
          }
          puVar26 = (uint *)((int)puVar27 + 1);
          uVar14 = (undefined1)*puVar27;
          local_60 = (int)puVar15 + (iVar22 - (int)puVar26);
          local_6c = (int)puVar26 - (int)puVar15;
          if (local_60 < unaff_r10) goto LAB_00104c24;
          iVar25 = local_6c;
          switch(uVar14) {
          case 200:
            *(undefined4 *)(iVar29 + 0x484) = 0;
            if (0x14 < unaff_r10) {
              if ((int)local_60 < 4) {
                uVar30 = 0;
                uVar9 = 0;
                *(undefined4 *)(iVar29 + 0x458) = 0;
                *(undefined4 *)(iVar29 + 0x45c) = 0;
LAB_001049fa:
                pcVar13 = "Invalid frame dimensions %dx%d\n";
              }
              else {
                uVar9 = *(uint *)((int)puVar27 + 1);
                uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18;
                *(uint *)(iVar29 + 0x458) = uVar9;
                if ((int)puVar15 + (iVar22 - (int)((int)puVar27 + 5)) < 4) {
                  uVar30 = 0;
                  *(undefined4 *)(iVar29 + 0x45c) = 0;
                  goto LAB_001049fa;
                }
                uVar30 = *(uint *)((int)puVar27 + 5);
                uVar30 = uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                         (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18;
                *(uint *)(iVar29 + 0x45c) = uVar30;
                if ((((int)uVar9 < 0x10) ||
                    (*(int *)(iVar29 + 0x464) < (int)uVar9 || (int)uVar30 < 0x10)) ||
                   (*(int *)(iVar29 + 0x468) < (int)uVar30)) goto LAB_001049fa;
                if (((uVar9 != *(uint *)(param_1 + 0x78)) || (uVar30 != *(uint *)(param_1 + 0x7c)))
                   && (local_48 = FUN_0033fa10(param_1), local_48 < 0)) goto LAB_00104a16;
                if ((int)puVar15 + (iVar22 - (int)((int)puVar27 + 9)) < 4) {
                  uVar9 = 0;
                  *(undefined4 *)(iVar29 + 0x454) = 0;
LAB_00104cf0:
                  av_log(param_1,0x10,"Unknown compression method %d\n",uVar9);
                  local_48 = -0x45574150;
                  goto LAB_00104a16;
                }
                uVar9 = *(uint *)((int)puVar27 + 9);
                uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                        uVar9 >> 0x18;
                *(uint *)(iVar29 + 0x454) = uVar9;
                if (1 < uVar9 - 2) goto LAB_00104cf0;
                if ((int)puVar15 + (iVar22 - (int)((int)puVar27 + 0xd)) < 4) {
                  uVar9 = 0;
                  *(undefined4 *)(iVar29 + 0x46c) = 0;
LAB_00104a9c:
                  *(undefined4 *)(iVar29 + 0x470) = 0;
                  uVar30 = 0;
                }
                else {
                  uVar9 = *(uint *)((int)puVar27 + 0xd);
                  uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8
                          | uVar9 >> 0x18;
                  *(uint *)(iVar29 + 0x46c) = uVar9;
                  if ((int)puVar15 + (iVar22 - (int)((int)puVar27 + 0x11)) < 4) goto LAB_00104a9c;
                  uVar30 = *(uint *)((int)puVar27 + 0x11);
                  uVar30 = uVar30 << 0x18 | (uVar30 >> 8 & 0xff) << 0x10 |
                           (uVar30 >> 0x10 & 0xff) << 8 | uVar30 >> 0x18;
                  *(uint *)(iVar29 + 0x470) = uVar30;
                  if ((((0 < (int)uVar9) && (0 < (int)uVar30)) && (((uVar9 | uVar30) & 0xf) == 0))
                     && (uVar16 = (uint)((longlong)(int)uVar9 * (longlong)(int)uVar30),
                        (int)(((int)((ulonglong)((longlong)(int)uVar9 * (longlong)(int)uVar30) >>
                                    0x20) * 2 + (uint)CARRY4(uVar16,uVar16)) * 2 +
                             (uint)CARRY4(uVar16 * 2,uVar16 * 2)) <
                        (int)(uint)(uVar16 * 4 < 0x7fffffff))) {
                    iVar25 = *(int *)(iVar29 + 0x458);
                    uVar11 = FUN_003e7d00(uVar9 + iVar25 + -1,uVar9);
                    iVar17 = *(int *)(iVar29 + 0x45c);
                    *(undefined4 *)(iVar29 + 0x474) = uVar11;
                    uVar11 = FUN_003e7d00(uVar30 + iVar17 + -1,uVar30);
                    *(undefined4 *)(iVar29 + 0x478) = uVar11;
                    if ((int)puVar15 + (iVar22 - (int)((int)puVar27 + 0x15)) < 1) {
                      *(undefined4 *)(iVar29 + 0x460) = 0;
                      uVar16 = 0;
                    }
                    else {
                      uVar16 = (uint)*(byte *)((int)puVar27 + 0x15);
                      *(uint *)(iVar29 + 0x460) = uVar16;
                      if (uVar16 == 0x20) {
                        uVar16 = (int)puVar15 + (iVar22 - (int)((int)puVar27 + 0x16));
                        if ((uVar16 < 0x10) || (uVar8 - 0x16 < 0x10)) {
                          av_log(param_1,0x10,"Display info: missing bitmasks!\n");
                          local_48 = -0x41444e49;
                          goto LAB_00104a16;
                        }
                        if ((int)uVar16 < 4) {
                          uVar8 = 0;
LAB_00104bdc:
                          uVar16 = 0;
LAB_00104bde:
                          uVar19 = 0;
                        }
                        else {
                          uVar8 = *(uint *)((int)puVar27 + 0x16);
                          uVar8 = uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 |
                                  (uVar8 >> 0x10 & 0xff) << 8 | uVar8 >> 0x18;
                          if ((int)puVar15 + (iVar22 - (int)((int)puVar27 + 0x1a)) < 4)
                          goto LAB_00104bdc;
                          uVar16 = *(uint *)((int)puVar27 + 0x1a);
                          uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 |
                                   (uVar16 >> 0x10 & 0xff) << 8 | uVar16 >> 0x18;
                          if ((int)puVar15 + (iVar22 - (int)((int)puVar27 + 0x1e)) < 4) {
                            if ((uVar8 == 0xff0000) && (uVar19 = 0, uVar16 == 0xff00)) {
LAB_00104dba:
                              uVar8 = 0xff0000;
                              uVar16 = 0xff00;
                              goto LAB_00104be0;
                            }
                            goto LAB_00104bde;
                          }
                          uVar19 = *(uint *)((int)puVar27 + 0x1e);
                          puVar26 = (uint *)((int)puVar27 + 0x22);
                          uVar19 = uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 |
                                   (uVar19 >> 0x10 & 0xff) << 8 | uVar19 >> 0x18;
                          if (uVar16 == 0xff00 && uVar8 == 0xff0000) {
                            if (uVar19 != 0xff) goto LAB_00104dba;
                            if (((*(int *)(iVar29 + 0x488) == 0) ||
                                (*(int *)(iVar29 + 0x490) < iVar25)) ||
                               (*(int *)(iVar29 + 0x494) < iVar17)) {
                              *(uint *)(iVar29 + 0x48c) = (iVar25 + 0x1eU & 0xfffffff0) * 3;
                              av_free();
                              iVar25 = av_mallocz(*(int *)(iVar29 + 0x48c) * (iVar17 + 0xf));
                              *(int *)(iVar29 + 0x488) = iVar25;
                              if (iVar25 != 0) {
                                uVar9 = *(uint *)(iVar29 + 0x46c);
                                uVar30 = *(uint *)(iVar29 + 0x470);
                                goto LAB_001048c2;
                              }
LAB_00104d72:
                              local_48 = -0xc;
                              goto LAB_00104a16;
                            }
LAB_001048c2:
                            if (((*(int *)(iVar29 + 0x498) == 0) || (*(int *)(iVar29 + 0x49c) == 0))
                               || ((*(int *)(iVar29 + 0x4a4) < (int)uVar9 ||
                                   (*(int *)(iVar29 + 0x4a8) < (int)uVar30)))) {
                              uVar8 = uVar30 + 0xf & 0xfffffff0;
                              *(uint *)(iVar29 + 0x4a0) = (uVar9 + 0xf & 0xfffffff0) * 3;
                              av_free();
                              av_free(*(undefined4 *)(iVar29 + 0x49c));
                              av_free(*(undefined4 *)(iVar29 + 0x4ac));
                              av_free(*(undefined4 *)(iVar29 + 0x4b0));
                              uVar11 = av_mallocz(*(int *)(iVar29 + 0x4a0) * uVar8);
                              *(undefined4 *)(iVar29 + 0x498) = uVar11;
                              uVar11 = av_mallocz(*(int *)(iVar29 + 0x4a0) * uVar8);
                              *(undefined4 *)(iVar29 + 0x49c) = uVar11;
                              uVar11 = av_mallocz(*(int *)(iVar29 + 0x46c) * uVar8 + uVar8 + 0x20);
                              *(undefined4 *)(iVar29 + 0x4ac) = uVar11;
                              iVar25 = av_mallocz(*(int *)(iVar29 + 0x46c) * uVar8);
                              *(int *)(iVar29 + 0x4b0) = iVar25;
                              if (((*(int *)(iVar29 + 0x498) == 0) ||
                                  (*(int *)(iVar29 + 0x49c) == 0)) ||
                                 (iVar25 == 0 || *(int *)(iVar29 + 0x4ac) == 0)) goto LAB_00104d72;
                            }
                            local_3c = 1;
                            local_60 = (int)puVar15 + (iVar22 - (int)puVar26);
                            iVar25 = (int)puVar26 - (int)puVar15;
                            break;
                          }
                        }
LAB_00104be0:
                        av_log(param_1,0x10,"Invalid or unsupported bitmasks: R=%X, G=%X, B=%X\n",
                               uVar8,uVar16,uVar19);
                        local_48 = -0x45574150;
                        goto LAB_00104a16;
                      }
                    }
                    avpriv_request_sample(param_1,"bpp=%d",uVar16);
                    local_48 = -0x45574150;
                    goto LAB_00104a16;
                  }
                }
                pcVar13 = "Invalid tile dimensions %dx%d\n";
              }
              av_log(param_1,0x10,pcVar13,uVar9,uVar30);
              local_48 = -0x41444e49;
LAB_00104a16:
              *(undefined4 *)(iVar29 + 0x45c) = 0;
              *(undefined4 *)(iVar29 + 0x458) = 0;
              *(undefined4 *)(iVar29 + 0x478) = 0;
              *(undefined4 *)(iVar29 + 0x474) = 0;
              return local_48;
            }
            local_3c = 0;
            av_log(param_1,0x10,"Invalid display info size %u\n",unaff_r10);
            break;
          case 0xc9:
            uVar9 = *(uint *)(iVar29 + 0x474);
            if ((uVar9 == 0) || (uVar30 = *(uint *)(iVar29 + 0x478), uVar30 == 0)) {
              av_log(param_1,0x18,"No display info - skipping tile\n");
            }
            else if (unaff_r10 < 2) {
              av_log(param_1,0x10,"Invalid tile data size %u\n",unaff_r10);
            }
            else {
              if ((int)local_60 < 1) {
                uVar16 = 0;
                *(undefined4 *)(iVar29 + 0x47c) = 0;
                uVar19 = 0;
              }
              else {
                puVar26 = (uint *)((int)puVar27 + 2);
                uVar19 = (uint)*(byte *)((int)puVar27 + 1);
                *(uint *)(iVar29 + 0x47c) = uVar19;
                if ((int)puVar15 + (iVar22 - (int)puVar26) < 1) {
                  uVar16 = 0;
                }
                else {
                  puVar26 = (uint *)((int)puVar27 + 3);
                  uVar16 = (uint)*(byte *)((int)puVar27 + 2);
                }
              }
              bVar34 = SBORROW4(uVar9,uVar19);
              iVar25 = uVar9 - uVar19;
              bVar33 = uVar9 == uVar19;
              if ((int)uVar19 < (int)uVar9) {
                bVar34 = SBORROW4(uVar30,uVar16);
                iVar25 = uVar30 - uVar16;
                bVar33 = uVar30 == uVar16;
              }
              *(uint *)(iVar29 + 0x480) = uVar16;
              if (bVar33 || iVar25 < 0 != bVar34) {
                local_60 = (int)puVar15 + (iVar22 - (int)puVar26);
                av_log(param_1,0x10,"Invalid tile pos %d,%d (in %dx%d grid)\n",uVar19,uVar16,uVar9,
                       uVar30);
                iVar25 = (int)puVar26 - (int)puVar15;
              }
              else {
                if (*(int *)(iVar29 + 0x454) == 2) {
                  av_log(param_1,0x10,"ePIC j-b compression is not implemented yet\n");
                  return -0x26;
                }
                if (((*(int *)(iVar29 + 0x454) == 3) &&
                    (iVar25 = FUN_00103cb0(iVar29,uVar19,uVar16,puVar26,uVar8 - 3), iVar25 != 0)) &&
                   (*(int *)(iVar29 + 0x488) != 0)) {
                  local_60 = (int)puVar15 + (iVar22 - (int)puVar26);
                  av_log(param_1,0x10,"Error decoding tile %d,%d\n",*(undefined4 *)(iVar29 + 0x47c),
                         *(undefined4 *)(iVar29 + 0x480));
                  iVar25 = (int)puVar26 - (int)puVar15;
                }
                else {
                  local_60 = (int)puVar15 + (iVar22 - (int)puVar26);
                  iVar25 = (int)puVar26 - (int)puVar15;
                }
              }
            }
            break;
          case 0xca:
            if (unaff_r10 < 5) {
              av_log(param_1,0x10,"Invalid cursor pos size %u\n",unaff_r10);
            }
            else {
              if ((int)local_60 < 2) {
                uVar9 = 0;
                *(undefined4 *)(iVar29 + 0x4c8) = 0;
              }
              else {
                puVar26 = (uint *)((int)puVar27 + 3);
                uVar9 = (int)puVar15 + (iVar22 - (int)puVar26);
                if ((int)uVar9 < 2) {
                  local_60 = uVar9;
                }
                *(uint *)(iVar29 + 0x4c8) =
                     (*(ushort *)((int)puVar27 + 1) & 0xff) << 8 |
                     (uint)(*(ushort *)((int)puVar27 + 1) >> 8);
                if ((int)uVar9 < 2) {
                  uVar9 = 0;
                  iVar25 = (int)puVar26 - (int)puVar15;
                }
                else {
                  puVar26 = (uint *)((int)puVar27 + 5);
                  local_60 = (int)puVar15 + (iVar22 - (int)puVar26);
                  uVar9 = (*(ushort *)((int)puVar27 + 3) & 0xff) << 8 |
                          (uint)(*(ushort *)((int)puVar27 + 3) >> 8);
                  iVar25 = (int)puVar26 - (int)puVar15;
                }
              }
              *(uint *)(iVar29 + 0x4cc) = uVar9;
            }
            break;
          case 0xcb:
            if (unaff_r10 < 8) {
              av_log(param_1,0x10,"Invalid cursor data size %u\n",unaff_r10);
            }
            else {
              iVar17 = uVar8 - 5;
              if (iVar17 < 0) {
                av_log(0,0,"Assertion %s failed at %s:%d\n","buf_size >= 0",
                       "libavcodec/bytestream.h",0x87);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              puVar23 = (uint *)((int)puVar27 + 5);
              uVar9 = *(uint *)((int)puVar27 + 1);
              uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
                      uVar9 >> 0x18;
              if ((int)((int)puVar26 + (iVar17 - (int)puVar23)) < 1) {
                local_50 = 0;
                local_44 = 0;
                local_40 = 0xffffffff;
LAB_00104bc2:
                uVar8 = 0;
LAB_00104bc6:
                local_64 = 0;
LAB_00104bca:
                local_4c = 0;
LAB_00104bce:
                local_38 = 0;
              }
              else {
                local_50 = (uint)*(byte *)((int)puVar27 + 5);
                puVar23 = (uint *)((int)puVar27 + 6);
                if ((int)((int)puVar26 + (iVar17 - (int)puVar23)) < 1) {
                  local_44 = local_50 << 2;
                  local_40 = local_50 - 1;
                  goto LAB_00104bc2;
                }
                puVar23 = (uint *)((int)puVar27 + 7);
                uVar8 = (uint)*(byte *)((int)puVar27 + 6);
                if ((int)((int)puVar26 + (iVar17 - (int)puVar23)) < 1) {
                  local_44 = local_50 << 2;
                  local_40 = local_50 - 1;
                  goto LAB_00104bc6;
                }
                local_64 = (uint)*(byte *)((int)puVar27 + 7);
                puVar23 = puVar27 + 2;
                if ((int)((int)puVar26 + (iVar17 - (int)puVar23)) < 1) {
                  local_44 = local_50 << 2;
                  local_40 = local_50 - 1;
                  goto LAB_00104bca;
                }
                local_4c = (uint)(byte)puVar27[2];
                puVar23 = (uint *)((int)puVar27 + 9);
                if ((int)((int)puVar26 + (iVar17 - (int)puVar23)) < 1) {
                  local_44 = local_50 << 2;
                  local_40 = local_50 - 1;
                  goto LAB_00104bce;
                }
                local_38 = (uint)*(byte *)((int)puVar27 + 9);
                puVar23 = (uint *)((int)puVar27 + 10);
                if (local_38 == 1) {
                  local_40 = local_50 - 1;
                  local_44 = (local_50 + 0x1f & 0xffffffe0) << 2;
                }
                else {
                  local_44 = local_50 << 2;
                  local_40 = local_50 - 1;
                }
              }
              if ((local_40 < 0x100) && (uVar30 = uVar8 - 1, uVar30 < 0x100)) {
                if (local_50 < local_64 || uVar8 < local_4c) {
                  uVar16 = local_4c;
                  if (uVar30 <= local_4c) {
                    uVar16 = uVar30;
                  }
                  av_log(param_1,0x18,"Invalid hotspot position %u,%u\n",local_64,local_4c);
                  if (local_40 <= local_64) {
                    local_64 = local_40;
                  }
                  local_4c = uVar16;
                }
                puVar10 = (undefined1 *)((int)puVar26 + (iVar17 - (int)puVar23));
                if ((undefined1 *)(uVar9 - 9) <= puVar10) {
                  uVar16 = *(int *)(iVar29 + 0x4c4) * *(int *)(iVar29 + 0x4c0);
                  uVar30 = uVar16 & ~((int)uVar16 >> 0x20);
                  if ((int)uVar16 < 0) {
                    uVar30 = uVar16 + 3;
                  }
                  if ((uint)((int)uVar30 >> 2) <= uVar9) {
                    if (local_38 == 1 || local_38 == 0x20) {
                      iVar5 = 0;
                      iVar12 = av_reallocp(iVar29 + 0x4b4,local_44 * uVar8);
                      if (iVar12 < 0) {
                        av_log(param_1,0x10,"Cannot allocate cursor buffer\n");
                      }
                      else {
                        *(uint *)(iVar29 + 0x4d0) = local_64;
                        *(uint *)(iVar29 + 0x4c0) = local_50;
                        *(uint *)(iVar29 + 0x4c4) = uVar8;
                        *(uint *)(iVar29 + 0x4d4) = local_4c;
                        *(uint *)(iVar29 + 0x4bc) = local_38;
                        *(int *)(iVar29 + 0x4b8) = local_44;
                        puVar4 = *(undefined1 **)(iVar29 + 0x4b4);
                        if (local_38 == 1) {
                          do {
                            if (0 < (int)local_50) {
                              iVar12 = 0;
                              do {
                                if ((int)((int)puVar26 + (iVar17 - (int)puVar23)) < 4) {
                                  uVar9 = 0;
                                  puVar10 = puVar4 + 4;
                                }
                                else {
                                  uVar9 = *puVar23;
                                  uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                          (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                                  puVar10 = puVar4 + 4;
                                  puVar23 = puVar23 + 1;
                                }
                                do {
                                  puVar3 = puVar10 + 4;
                                  puVar10[-4] = (byte)(uVar9 >> 0x1f);
                                  uVar9 = uVar9 << 1;
                                  puVar10 = puVar3;
                                } while (puVar4 + 0x84 != puVar3);
                                local_50 = *(uint *)(iVar29 + 0x4c0);
                                iVar12 = iVar12 + 0x20;
                                puVar4 = puVar4 + 0x80;
                              } while (iVar12 < (int)local_50);
                              uVar8 = *(uint *)(iVar29 + 0x4c4);
                            }
                            iVar5 = iVar5 + 1;
                          } while (iVar5 < (int)uVar8);
                          iVar12 = *(int *)(iVar29 + 0x4b4);
                          if (0 < (int)uVar8) {
                            iVar5 = 0;
                            do {
                              if (0 < (int)local_50) {
                                iVar28 = 0;
                                do {
                                  iVar20 = iVar12 + 4;
                                  if ((int)((int)puVar26 + (iVar17 - (int)puVar23)) < 4) {
                                    uVar9 = 0;
                                  }
                                  else {
                                    uVar9 = *puVar23;
                                    uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 |
                                            (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18;
                                    puVar23 = puVar23 + 1;
                                  }
                                  do {
                                    while (iVar21 = (short)(ushort)*(byte *)(iVar20 + -4) * 2,
                                          iVar21 == (int)uVar9 >> 0x1f) {
                                      *(undefined1 *)(iVar20 + -4) = 0xff;
                                      *(undefined1 *)(iVar20 + -3) = 0;
                                      *(undefined1 *)(iVar20 + -2) = 0;
                                      *(undefined1 *)(iVar20 + -1) = 0;
LAB_00104b44:
                                      iVar20 = iVar20 + 4;
                                      uVar9 = uVar9 << 1;
                                      if (iVar12 + 0x84 == iVar20) goto LAB_00104b78;
                                    }
                                    if (iVar21 - ((int)uVar9 >> 0x1f) != 1) {
                                      *(undefined1 *)(iVar20 + -4) = 0;
                                      *(undefined1 *)(iVar20 + -3) = 0;
                                      *(undefined1 *)(iVar20 + -2) = 0;
                                      *(undefined1 *)(iVar20 + -1) = 0;
                                      goto LAB_00104b44;
                                    }
                                    *(undefined1 *)(iVar20 + -4) = 0xff;
                                    iVar21 = iVar20 + 4;
                                    *(undefined1 *)(iVar20 + -3) = 0xff;
                                    uVar9 = uVar9 << 1;
                                    *(undefined1 *)(iVar20 + -2) = 0xff;
                                    *(undefined1 *)(iVar20 + -1) = 0xff;
                                    iVar20 = iVar21;
                                  } while (iVar12 + 0x84 != iVar21);
LAB_00104b78:
                                  local_50 = *(uint *)(iVar29 + 0x4c0);
                                  iVar28 = iVar28 + 0x20;
                                  iVar12 = iVar12 + 0x80;
                                } while (iVar28 < (int)local_50);
                                uVar8 = *(uint *)(iVar29 + 0x4c4);
                              }
                              iVar5 = iVar5 + 1;
                            } while (iVar5 < (int)uVar8);
                            break;
                          }
                        }
                        else if (local_38 == 0x20) {
                          puVar3 = (undefined1 *)
                                   (uVar8 * ((int)(local_50 + 0x1f) >> 3 & 0xfffffffcU));
                          if (puVar10 < puVar3) {
                            puVar3 = puVar10;
                          }
                          puVar24 = (undefined4 *)((int)puVar23 + (int)puVar3);
                          do {
                            if (0 < (int)local_50) {
                              puVar10 = (undefined1 *)((int)puVar26 + (iVar17 - (int)puVar24));
                              iVar12 = 0;
                              puVar2 = puVar24;
                              puVar3 = puVar4;
                              do {
                                while (puVar4 = puVar3 + 4, 3 < (int)puVar10) {
                                  uVar11 = *puVar2;
                                  iVar12 = iVar12 + 1;
                                  puVar24 = puVar24 + 1;
                                  *puVar3 = (char)((uint)uVar11 >> 0x18);
                                  puVar3[1] = (char)((uint)uVar11 >> 0x10);
                                  puVar3[2] = (char)((uint)uVar11 >> 8);
                                  puVar3[3] = (char)uVar11;
                                  local_50 = *(uint *)(iVar29 + 0x4c0);
                                  if ((int)local_50 <= iVar12) goto LAB_00104460;
                                  puVar2 = puVar24;
                                  puVar3 = puVar4;
                                  puVar10 = (undefined1 *)((int)puVar26 + (iVar17 - (int)puVar24));
                                }
                                *puVar3 = 0;
                                iVar12 = iVar12 + 1;
                                puVar3[1] = 0;
                                puVar3[2] = 0;
                                puVar3[3] = 0;
                                local_50 = *(uint *)(iVar29 + 0x4c0);
                                puVar3 = puVar4;
                              } while (iVar12 < (int)local_50);
LAB_00104460:
                              uVar8 = *(uint *)(iVar29 + 0x4c4);
                            }
                            iVar5 = iVar5 + 1;
                          } while (iVar5 < (int)uVar8);
                        }
switchD_0010427a_caseD_cc:
                      }
                    }
                    else {
                      avpriv_report_missing_feature(param_1,"Cursor format %d",local_38);
                    }
                    break;
                  }
                }
                av_log(param_1,0x10,"Invalid cursor data size %u/%u\n",uVar9,puVar10);
              }
              else {
                av_log(param_1,0x10,"Invalid cursor dimensions %ux%u\n",local_50,uVar8);
              }
            }
            break;
          case 0xcc:
          case 0xcd:
            goto switchD_0010427a_caseD_cc;
          default:
            goto switchD_0010427a_default;
          }
LAB_0010446e:
          uVar9 = (local_6c + unaff_r10) - iVar25;
          if (local_60 < uVar9) {
            uVar9 = local_60;
          }
          puVar27 = (uint *)(uVar9 + (int)puVar26);
          uVar9 = (int)puVar15 + (iVar22 - (int)puVar27);
        } while (5 < uVar9);
        iVar25 = 2;
        if (local_3c != 0) {
          iVar25 = 1;
          *(undefined4 *)(iVar29 + 0x484) = 1;
        }
        local_48 = iVar22;
        if (((*(int *)(iVar29 + 0x458) != 0) && (*(int *)(iVar29 + 0x45c) != 0)) &&
           (*(int *)(iVar29 + 0x488) != 0)) {
          local_48 = FUN_00340694(param_1,param_2,0);
          if (local_48 < 0) {
          }
          else {
            iVar17 = *(int *)(param_1 + 0x7c);
            param_2[0x16] = iVar25;
            param_2[0x15] = local_3c;
            if (0 < iVar17) {
              iVar25 = 0;
              do {
                memcpy((void *)(param_2[8] * iVar25 + *param_2),
                       (void *)(*(int *)(iVar29 + 0x48c) * iVar25 + *(int *)(iVar29 + 0x488)),
                       *(int *)(iVar29 + 0x458) * 3);
                iVar25 = iVar25 + 1;
              } while (iVar25 < *(int *)(param_1 + 0x7c));
            }
            pbVar31 = *(byte **)(iVar29 + 0x4b4);
            if (pbVar31 != (byte *)0x0) {
              iVar12 = *(int *)(iVar29 + 0x4c0);
              iVar25 = *(int *)(iVar29 + 0x4c8) - *(int *)(iVar29 + 0x4d0);
              iVar17 = *(int *)(iVar29 + 0x4c4);
              if (*(int *)(iVar29 + 0x458) < iVar25 + iVar12) {
                iVar12 = *(int *)(iVar29 + 0x458) - iVar25;
              }
              iVar5 = *(int *)(iVar29 + 0x4cc) - *(int *)(iVar29 + 0x4d4);
              if (*(int *)(iVar29 + 0x45c) < iVar5 + iVar17) {
                iVar17 = *(int *)(iVar29 + 0x45c) - iVar5;
              }
              bVar33 = iVar25 < 0;
              if (bVar33) {
                iVar12 = iVar12 + iVar25;
              }
              else {
                iVar25 = iVar25 * 3;
              }
              pbVar32 = (byte *)*param_2;
              if (bVar33) {
                pbVar31 = pbVar31 + iVar25 * -4;
              }
              iVar28 = param_2[8];
              if (!bVar33) {
                pbVar32 = pbVar32 + iVar25;
              }
              if (iVar5 < 0) {
                iVar17 = iVar17 + iVar5;
                pbVar31 = pbVar31 + *(int *)(iVar29 + 0x4b8) *
                                    (*(int *)(iVar29 + 0x4d4) - *(int *)(iVar29 + 0x4cc));
              }
              else {
                pbVar32 = pbVar32 + iVar5 * iVar28;
              }
              if (((-1 < iVar12) && (0 < iVar17)) && (iVar12 != 0)) {
                iVar25 = 0;
                do {
                  pbVar6 = pbVar31;
                  pbVar18 = pbVar32;
                  do {
                    bVar1 = *pbVar6;
                    pbVar7 = pbVar6 + 4;
                    iVar5 = 0x100 - (uint)bVar1;
                    *pbVar18 = (byte)(iVar5 * (uint)*pbVar18 +
                                      (int)(short)(ushort)pbVar6[1] * (int)(short)(ushort)bVar1 >> 8
                                     );
                    pbVar18[1] = (byte)(iVar5 * (uint)pbVar18[1] +
                                        (int)(short)(ushort)pbVar6[2] * (int)(short)(ushort)bVar1 >>
                                       8);
                    pbVar18[2] = (byte)(iVar5 * (uint)pbVar18[2] +
                                        (int)(short)(ushort)pbVar6[3] * (int)(short)(ushort)bVar1 >>
                                       8);
                    pbVar6 = pbVar7;
                    pbVar18 = pbVar18 + 3;
                  } while (pbVar31 + iVar12 * 4 != pbVar7);
                  iVar25 = iVar25 + 1;
                  pbVar32 = pbVar32 + iVar28;
                  pbVar31 = pbVar31 + *(int *)(iVar29 + 0x4b8);
                } while (iVar17 != iVar25);
              }
            }
            *param_3 = 1;
            local_48 = iVar22;
          }
        }
      }
    }
    else {
      av_log(param_1,0x10,"Wrong magic %08X\n",uVar8 | uVar9);
      local_48 = -0x41444e49;
    }
  }
  return local_48;
}
