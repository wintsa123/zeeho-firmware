// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_004200c0
// address: 0x4200c0
// body: available
// range: 0x4200c0-0x42162f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004200c0(long param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  undefined *puVar9;
  long lVar10;
  char *pcVar11;
  ushort uVar12;
  char *pcVar13;
  uint *puVar14;
  uint uVar15;
  uint *puVar16;
  ulong uVar17;
  byte bVar18;
  uint uVar19;
  undefined1 *puVar20;
  code *pcVar21;
  undefined1 *puVar22;
  uint local_4;
  
  if ((*(long *)(param_1 + 0x80) != 0) && (param_2 <= (char *)(*(long *)(param_1 + 0x80) + -1))) {
    pcVar21 = *(code **)(param_1 + 0x98);
    uVar6 = FUN_0046c6ac(&DAT_00479e18,"unknown (0x%02x)",*param_2);
    (*pcVar21)(param_1,"BOOTP/DHCP, %s",uVar6);
    uVar7 = *(ulong *)(param_1 + 0x80);
    if ((uVar7 != 0) && (param_2 + 2 <= (char *)(uVar7 - 1))) {
      if (((param_2[1] == '\x01') && (param_2[2] == '\x06')) && (*param_2 == '\x01')) {
        if ((uVar7 < 6) || ((char *)(uVar7 - 6) < param_2 + 0x1c)) goto LAB_00421600;
        pcVar21 = *(code **)(param_1 + 0x98);
        uVar6 = FUN_004101c0(param_1);
        (*pcVar21)(param_1," from %s",uVar6);
      }
      (**(code **)(param_1 + 0x98))(param_1,", length %u",param_3);
      if (*(int *)(param_1 + 0x28) == 0) {
        return;
      }
      if ((1 < *(ulong *)(param_1 + 0x80)) &&
         (param_2 + 8 <= (char *)(*(ulong *)(param_1 + 0x80) - 2))) {
        if (param_2[1] != '\x01') {
          (**(code **)(param_1 + 0x98))(param_1,", htype %d");
        }
        if ((param_2[1] != '\x01') || (param_2[2] != '\x06')) {
          (**(code **)(param_1 + 0x98))(param_1,", hlen %d");
        }
        if (param_2[3] != '\0') {
          (**(code **)(param_1 + 0x98))(param_1,", hops %d");
        }
        uVar15 = (*(uint *)(param_2 + 4) & 0xff00ff00) >> 8 |
                 (*(uint *)(param_2 + 4) & 0xff00ff) << 8;
        if (uVar15 >> 0x10 != 0 || (uVar15 & 0xffff) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,", xid 0x%x");
        }
        if (CONCAT11(param_2[8],param_2[9]) != 0) {
          (**(code **)(param_1 + 0x98))(param_1,", secs %d",CONCAT11(param_2[8],param_2[9]));
        }
        if ((1 < *(ulong *)(param_1 + 0x80)) &&
           (param_2 + 10 <= (char *)(*(ulong *)(param_1 + 0x80) - 2))) {
          pcVar21 = *(code **)(param_1 + 0x98);
          uVar6 = FUN_0046c6e4(&DAT_00479e48,"none",CONCAT11(param_2[10],param_2[0xb]));
          (*pcVar21)(param_1,", Flags [%s]",uVar6);
          if (1 < *(int *)(param_1 + 0x28)) {
            (**(code **)(param_1 + 0x98))(param_1," (0x%04x)",CONCAT11(param_2[10],param_2[0xb]));
          }
          if ((3 < *(ulong *)(param_1 + 0x80)) &&
             (param_2 + 0xc <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
            if (*(int *)(param_2 + 0xc) != 0) {
              pcVar21 = *(code **)(param_1 + 0x98);
              uVar6 = FUN_00410814(param_1);
              (*pcVar21)(param_1,"\n\t  Client-IP %s",uVar6);
            }
            if ((3 < *(ulong *)(param_1 + 0x80)) &&
               (param_2 + 0x10 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
              if (*(int *)(param_2 + 0x10) != 0) {
                pcVar21 = *(code **)(param_1 + 0x98);
                uVar6 = FUN_00410814(param_1);
                (*pcVar21)(param_1,"\n\t  Your-IP %s",uVar6);
              }
              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                 (param_2 + 0x14 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                if (*(int *)(param_2 + 0x14) != 0) {
                  pcVar21 = *(code **)(param_1 + 0x98);
                  uVar6 = FUN_00410814(param_1);
                  (*pcVar21)(param_1,"\n\t  Server-IP %s",uVar6);
                }
                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                   (param_2 + 0x18 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                  if (*(int *)(param_2 + 0x18) != 0) {
                    pcVar21 = *(code **)(param_1 + 0x98);
                    uVar6 = FUN_00410814(param_1);
                    (*pcVar21)(param_1,"\n\t  Gateway-IP %s",uVar6);
                  }
                  if ((param_2[1] == '\x01') && (param_2[2] == '\x06')) {
                    pcVar21 = *(code **)(param_1 + 0x98);
                    if ((*(ulong *)(param_1 + 0x80) < 6) ||
                       ((char *)(*(ulong *)(param_1 + 0x80) - 6) < param_2 + 0x1c))
                    goto LAB_00421600;
                    uVar6 = FUN_004101c0(param_1);
                    (*pcVar21)(param_1,"\n\t  Client-Ethernet-Address %s",uVar6);
                  }
                  if ((*(long *)(param_1 + 0x80) != 0) &&
                     (param_2 + 0x2c <= (char *)(*(long *)(param_1 + 0x80) + -1))) {
                    if (param_2[0x2c] != '\0') {
                      (**(code **)(param_1 + 0x98))(param_1,"\n\t  sname \"");
                      iVar3 = FUN_0046c074(param_1,param_2 + 0x2c,0x40,
                                           *(undefined8 *)(param_1 + 0x80));
                      pcVar21 = *(code **)(param_1 + 0x98);
                      if (iVar3 == 0) {
                        (*pcVar21)(param_1,&DAT_004833f3);
                        goto LAB_00420500;
                      }
LAB_004204cc:
                      (*pcVar21)(param_1);
                      pcVar21 = *(code **)(param_1 + 0x98);
                      pcVar13 = "[|bootp]";
                      goto LAB_004204e4;
                    }
LAB_00420500:
                    if ((*(long *)(param_1 + 0x80) != 0) &&
                       (param_2 + 0x6c <= (char *)(*(long *)(param_1 + 0x80) + -1))) {
                      if (param_2[0x6c] != '\0') {
                        (**(code **)(param_1 + 0x98))(param_1,"\n\t  file \"");
                        iVar3 = FUN_0046c074(param_1,param_2 + 0x6c,0x80,
                                             *(undefined8 *)(param_1 + 0x80));
                        pcVar21 = *(code **)(param_1 + 0x98);
                        if (iVar3 != 0) goto LAB_004204cc;
                        (*pcVar21)(param_1,&DAT_004833f3);
                      }
                      if ((*(long *)(param_1 + 0x80) != 0) &&
                         (pcVar13 = param_2 + 0xec,
                         pcVar13 <= (char *)(*(long *)(param_1 + 0x80) + -1))) {
                        iVar3 = memcmp(pcVar13,&DAT_00479e72,4);
                        if (iVar3 == 0) {
                          (**(code **)(param_1 + 0x98))(param_1,"\n\t  Vendor-rfc1048 Extensions");
                          uVar15 = (*(uint *)(param_2 + 0xec) & 0xff00ff00) >> 8 |
                                   (*(uint *)(param_2 + 0xec) & 0xff00ff) << 8;
                          (**(code **)(param_1 + 0x98))
                                    (param_1,"\n\t    Magic Cookie 0x%08x",
                                     uVar15 >> 0x10 | uVar15 << 0x10);
                          puVar16 = (uint *)(param_2 + 0xf0);
                          do {
                            uVar7 = *(ulong *)(param_1 + 0x80);
                            if (uVar7 == 0) {
                              return;
                            }
                            if ((uint *)(uVar7 - 1) < puVar16) {
                              return;
                            }
                            bVar18 = (byte)*puVar16;
                            uVar12 = (ushort)bVar18;
                            puVar14 = (uint *)((long)puVar16 + 1);
                            if (bVar18 == 0) {
                              if (2 < *(int *)(param_1 + 0x28)) goto LAB_00420774;
                            }
                            else {
                              if (bVar18 == 0xff) {
                                if (*(int *)(param_1 + 0x28) < 3) {
                                  return;
                                }
LAB_00420774:
                                pcVar13 = "?T%u";
                                puVar9 = &DAT_00479e88;
                              }
                              else {
                                if (bVar18 != 0x7f) goto LAB_00420774;
                                if ((uVar7 < 2) || (uVar7 - 2 < (long)puVar16 + 2U))
                                goto LAB_00421098;
                                pcVar13 = "?xT%u";
                                uVar12 = CONCAT11(*(undefined1 *)((long)puVar16 + 2),
                                                  *(undefined1 *)((long)puVar16 + 3));
                                puVar9 = &DAT_00479e78;
                              }
                              pbVar8 = (byte *)FUN_0046c6ac(puVar9,pcVar13,uVar12);
                              bVar18 = *pbVar8;
                              if (uVar12 == 0xff || uVar12 == 0) {
                                uVar7 = 0;
                              }
                              else {
                                if ((*(long *)(param_1 + 0x80) == 0) ||
                                   ((uint *)(*(long *)(param_1 + 0x80) + -1) < puVar14))
                                goto LAB_00421098;
                                puVar14 = (uint *)((long)puVar16 + 2);
                                uVar7 = (ulong)*(byte *)((long)puVar16 + 1);
                              }
                              uVar15 = (uint)uVar7;
                              pcVar13 = "";
                              if (uVar15 != 0) {
                                pcVar13 = ": ";
                              }
                              (**(code **)(param_1 + 0x98))
                                        (param_1,"\n\t    %s Option %u, length %u%s",pbVar8 + 1,
                                         uVar12,uVar7,pcVar13);
                              if ((uVar12 == 0) && (2 < *(int *)(param_1 + 0x28))) {
                                iVar3 = (int)puVar14;
                                for (; ((*(long *)(param_1 + 0x80) != 0 &&
                                        (puVar14 <= (uint *)(*(long *)(param_1 + 0x80) + -1))) &&
                                       ((char)*puVar14 == '\0'));
                                    puVar14 = (uint *)((long)puVar14 + 1)) {
                                }
                                if (1 < (uint)((1 - iVar3) + (int)puVar14)) {
                                  (**(code **)(param_1 + 0x98))(param_1,", occurs %u");
                                }
                              }
                              if ((*(ulong *)(param_1 + 0x80) < uVar7) ||
                                 ((uint *)(*(ulong *)(param_1 + 0x80) - uVar7) < puVar14)) {
                                pcVar21 = *(code **)(param_1 + 0x98);
                                pcVar13 = "[|rfc1048 %u]";
                                goto LAB_00420768;
                              }
                              if (uVar12 == 0x35 && uVar15 == 1) {
                                uVar15 = *puVar14;
                                pcVar21 = *(code **)(param_1 + 0x98);
                                puVar14 = (uint *)((long)puVar14 + 1);
                                uVar6 = FUN_0046c6ac(&DAT_0047a568,"Unknown (%u)",(char)uVar15);
                                (*pcVar21)(param_1,&DAT_00494094,uVar6);
                              }
                              else {
                                if (uVar12 == 0x37) {
                                  for (uVar17 = 0; uVar17 != uVar7; uVar17 = uVar17 + 1) {
                                    lVar10 = FUN_0046c6ac(&DAT_00479e88,"?Option %u",
                                                          *(undefined1 *)((long)puVar14 + uVar17));
                                    if ((uVar17 & 3) == 0) {
                                      pcVar13 = "\n\t      ";
                                    }
                                    else {
                                      pcVar13 = ", ";
                                    }
                                    (**(code **)(param_1 + 0x98))(param_1,pcVar13);
                                    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,lVar10 + 1);
                                  }
                                }
                                else {
                                  if (uVar12 != 0x7e) {
                                    if (bVar18 == 0x3f) {
                                      if ((uVar7 & 1) != 0) {
                                        bVar18 = 0x62;
                                        goto LAB_00420974;
                                      }
                                      if ((uVar15 >> 1 & 1) == 0) {
                                        bVar18 = 0x6c;
                                        goto LAB_004209bc;
                                      }
LAB_00420914:
                                      uVar4 = uVar15 >> 1;
                                      uVar7 = (ulong)(uVar4 << 1);
                                      bVar1 = true;
                                      for (puVar22 = (undefined1 *)((long)puVar14 + 1);
                                          puVar22 != (undefined1 *)((long)puVar14 + uVar7 + 1);
                                          puVar22 = puVar22 + 2) {
                                        if (!bVar1) {
                                          (**(code **)(param_1 + 0x98))(param_1,",");
                                        }
                                        (**(code **)(param_1 + 0x98))
                                                  (param_1,"%u",CONCAT11(puVar22[-1],*puVar22));
                                        bVar1 = false;
                                      }
                                      iVar3 = -2;
LAB_00420a2c:
                                      puVar14 = (uint *)((long)puVar14 + uVar7);
                                      uVar7 = (ulong)(uVar15 + uVar4 * iVar3);
LAB_00420b40:
                                      if ((int)uVar7 != 0) {
                                        (**(code **)(param_1 + 0x98))
                                                  (param_1,"\n\t  trailing data length %u",uVar7);
LAB_00420f44:
                                        puVar14 = (uint *)((long)puVar14 + uVar7);
                                      }
                                    }
                                    else if (bVar18 == 0x61) {
                                      (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
                                      iVar3 = FUN_0046c14c(param_1,puVar14,uVar7,
                                                           *(undefined8 *)(param_1 + 0x80));
                                      pcVar13 = "\"";
                                      pcVar21 = *(code **)(param_1 + 0x98);
                                      if (iVar3 != 0) goto LAB_00420ac8;
LAB_0042122c:
                                      (*pcVar21)(param_1,pcVar13);
LAB_00420e60:
                                      puVar14 = (uint *)((long)puVar14 + uVar7);
                                    }
                                    else {
                                      if (0x61 < bVar18) {
                                        if (bVar18 != 0x6c) {
                                          if (bVar18 < 0x6d) {
                                            if (bVar18 == 0x69) goto LAB_004209bc;
                                          }
                                          else {
                                            if (bVar18 == 0x70) {
                                              uVar4 = uVar15 >> 3;
                                              uVar7 = (ulong)(uVar4 << 3);
                                              bVar1 = true;
                                              for (puVar16 = puVar14 + 1;
                                                  (uint *)((long)puVar14 + uVar7 + 4) != puVar16;
                                                  puVar16 = puVar16 + 2) {
                                                if (!bVar1) {
                                                  (**(code **)(param_1 + 0x98))(param_1,",");
                                                }
                                                pcVar21 = *(code **)(param_1 + 0x98);
                                                local_4 = puVar16[-1];
                                                uVar6 = FUN_00410814(param_1,&local_4);
                                                (*pcVar21)(param_1,&DAT_0047a883,uVar6);
                                                pcVar21 = *(code **)(param_1 + 0x98);
                                                local_4 = *puVar16;
                                                uVar6 = FUN_00410814(param_1,&local_4);
                                                (*pcVar21)(param_1,"%s)",uVar6);
                                                bVar1 = false;
                                              }
                                              iVar3 = -8;
                                              goto LAB_00420a2c;
                                            }
                                            if (bVar18 == 0x73) goto LAB_00420914;
                                          }
LAB_00420974:
                                          pcVar13 = ":";
                                          if (bVar18 != 0x78) {
                                            pcVar13 = ".";
                                          }
                                          puVar16 = (uint *)((long)puVar14 + uVar7);
                                          bVar1 = true;
                                          for (; puVar14 != puVar16;
                                              puVar14 = (uint *)((long)puVar14 + 1)) {
                                            if (!bVar1) {
                                              (**(code **)(param_1 + 0x98))(param_1,pcVar13);
                                            }
                                            if (bVar18 == 0x78) {
                                              pcVar11 = "%02x";
                                            }
                                            else {
                                              pcVar11 = "%u";
                                            }
                                            (**(code **)(param_1 + 0x98))
                                                      (param_1,pcVar11,(char)*puVar14);
                                            bVar1 = false;
                                          }
                                          goto LAB_00420604;
                                        }
LAB_004209bc:
                                        uVar17 = (ulong)((uVar15 >> 2) << 2);
                                        bVar1 = true;
                                        for (uVar7 = 0; uVar17 != uVar7; uVar7 = uVar7 + 4) {
                                          if (!bVar1) {
                                            (**(code **)(param_1 + 0x98))(param_1,",");
                                          }
                                          uVar4 = *(uint *)((long)puVar14 + uVar7);
                                          pcVar21 = *(code **)(param_1 + 0x98);
                                          uVar19 = (uVar4 & 0xff00ff00) >> 8 |
                                                   (uVar4 & 0xff00ff) << 8;
                                          local_4 = uVar19 >> 0x10 | uVar19 << 0x10;
                                          if (bVar18 == 0x69) {
                                            local_4 = uVar4;
                                            uVar6 = FUN_00410814(param_1,&local_4);
                                            (*pcVar21)(param_1,&DAT_00494094,uVar6);
                                          }
                                          else {
                                            if (bVar18 == 0x4c) {
                                              pcVar13 = "%d";
                                            }
                                            else {
                                              pcVar13 = "%u";
                                            }
                                            (*pcVar21)(param_1,pcVar13);
                                          }
                                          bVar1 = false;
                                        }
                                        puVar14 = (uint *)((long)puVar14 + uVar17);
                                        uVar7 = (ulong)(uVar15 + (uVar15 >> 2) * -4);
                                        goto LAB_00420b40;
                                      }
                                      if (bVar18 == 0x42) {
                                        puVar16 = (uint *)((long)puVar14 + uVar7);
                                        bVar1 = true;
                                        for (; puVar14 != puVar16;
                                            puVar14 = (uint *)((long)puVar14 + 1)) {
                                          if (!bVar1) {
                                            (**(code **)(param_1 + 0x98))(param_1,",");
                                          }
                                          if ((char)*puVar14 == '\0') {
                                            pcVar13 = "N";
LAB_00420c38:
                                            (**(code **)(param_1 + 0x98))(param_1,pcVar13);
                                          }
                                          else {
                                            if ((char)*puVar14 == '\x01') {
                                              pcVar13 = "Y";
                                              goto LAB_00420c38;
                                            }
                                            (**(code **)(param_1 + 0x98))(param_1,&DAT_0047a888);
                                          }
                                          bVar1 = false;
                                        }
                                        goto LAB_00420604;
                                      }
                                      if (bVar18 == 0x4c) goto LAB_004209bc;
                                      if (bVar18 != 0x24) goto LAB_00420974;
                                      if (uVar12 == 0x4d) {
                                        pcVar21 = *(code **)(param_1 + 0x98);
                                        if (uVar15 < 2) {
                                          pcVar13 = "ERROR: length < 2 bytes";
                                          goto LAB_0042122c;
                                        }
                                        iVar3 = 1;
                                        do {
                                          bVar18 = (byte)*puVar14;
                                          lVar10 = (long)puVar14 + 1;
                                          uVar15 = (int)uVar7 - 1;
                                          (**(code **)(param_1 + 0x98))(param_1,"\n\t      ");
                                          (**(code **)(param_1 + 0x98))
                                                    (param_1,"instance#%u: ",iVar3);
                                          if (bVar18 == 0) {
                                            pcVar13 = "ERROR: suboption length must be non-zero";
LAB_00421298:
                                            puVar14 = (uint *)(lVar10 + (ulong)uVar15);
                                            (**(code **)(param_1 + 0x98))(param_1,pcVar13);
                                            break;
                                          }
                                          if (uVar15 < bVar18) {
                                            pcVar13 = "ERROR: invalid option";
                                            goto LAB_00421298;
                                          }
                                          (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
                                          iVar5 = FUN_0046c14c(param_1,lVar10,bVar18,
                                                               *(undefined8 *)(param_1 + 0x80));
                                          pcVar21 = *(code **)(param_1 + 0x98);
                                          if (iVar5 != 0) goto LAB_00420ac8;
                                          (*pcVar21)(param_1,&DAT_004833f3);
                                          iVar3 = iVar3 + 1;
                                          puVar14 = (uint *)(lVar10 + (ulong)bVar18);
                                          (**(code **)(param_1 + 0x98))
                                                    (param_1,", length %d",(uint)bVar18);
                                          uVar15 = uVar15 - bVar18;
                                          uVar7 = (ulong)uVar15;
                                        } while (uVar15 != 0);
                                      }
                                      else {
                                        if (0x4d < uVar12) {
                                          if (uVar12 == 0x52) {
                                            while (1 < (uint)uVar7) {
                                              bVar18 = *(byte *)((long)puVar14 + 1);
                                              uVar15 = (uint)uVar7 - 2;
                                              pcVar21 = *(code **)(param_1 + 0x98);
                                              lVar10 = (long)puVar14 + 2;
                                              uVar4 = *puVar14;
                                              uVar7 = (ulong)(byte)uVar4;
                                              if (uVar15 < bVar18) {
                                                uVar6 = FUN_0046c6ac(&DAT_0047a6f8,"Unknown",uVar7);
                                                puVar14 = (uint *)(lVar10 + (ulong)uVar15);
                                                (*pcVar21)(param_1,
                                                  "\n\t      %s SubOption %u, length %u: length goes past end of option"
                                                  ,uVar6,uVar7,bVar18);
                                                goto LAB_00420604;
                                              }
                                              uVar6 = FUN_0046c6ac(&DAT_0047a6f8,"Unknown",uVar7);
                                              (*pcVar21)(param_1,
                                                  "\n\t      %s SubOption %u, length %u: ",uVar6,
                                                  uVar7,(uint)bVar18);
                                              uVar19 = (uint)bVar18;
                                              if (((byte)uVar4 < 7) &&
                                                 ((1L << (uVar7 & 0x3f) & 0x46U) != 0)) {
                                                iVar3 = FUN_0046c14c(param_1,lVar10,uVar19,
                                                                     *(undefined8 *)(param_1 + 0x80)
                                                                    );
                                                if (iVar3 != 0) goto LAB_00421098;
                                              }
                                              else {
                                                FUN_0046c5d8(param_1,lVar10,"\n\t\t",uVar19);
                                              }
                                              puVar14 = (uint *)(lVar10 + (ulong)bVar18);
                                              uVar7 = (ulong)(uVar15 - uVar19);
                                            }
                                            goto LAB_00420b40;
                                          }
                                          pcVar21 = *(code **)(param_1 + 0x98);
                                          if (uVar12 < 0x53) {
                                            if (uVar12 == 0x51) {
                                              if (uVar15 < 3) {
                                                pcVar13 = "ERROR: length < 3 bytes";
                                                goto LAB_00420e58;
                                              }
                                              bVar18 = (byte)*puVar14;
                                              if (bVar18 != 0) {
                                                bVar1 = (bVar18 & 1) != 0;
                                                if (bVar1) {
                                                  DAT_00606b15 = 0x53;
                                                }
                                                uVar4 = (uint)bVar1;
                                                if ((bVar18 >> 1 & 1) != 0) {
                                                  (&DAT_00606b15)[(int)(uint)bVar1] = 0x4f;
                                                  uVar4 = bVar1 + 1;
                                                }
                                                if ((bVar18 >> 2 & 1) != 0) {
                                                  (&DAT_00606b15)[(int)uVar4] = 0x45;
                                                  uVar4 = uVar4 + 1;
                                                }
                                                if ((bVar18 >> 3 & 1) != 0) {
                                                  (&DAT_00606b15)[(int)uVar4] = 0x4e;
                                                  uVar4 = uVar4 + 1;
                                                }
                                                (&DAT_00606b15)[(int)uVar4] = 0;
                                                (*pcVar21)(param_1,"[%s] ");
                                              }
                                              if ((*(char *)((long)puVar14 + 1) != '\0') ||
                                                 (*(char *)((long)puVar14 + 2) != '\0')) {
                                                (**(code **)(param_1 + 0x98))(param_1,"%u/%u ");
                                              }
                                              puVar14 = (uint *)((long)puVar14 + 3);
                                              uVar7 = (ulong)(uVar15 - 3);
                                              (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
                                              iVar3 = FUN_0046c14c(param_1,puVar14,uVar7,
                                                                   *(undefined8 *)(param_1 + 0x80));
                                              pcVar21 = *(code **)(param_1 + 0x98);
                                              if (iVar3 != 0) goto LAB_00420ac8;
                                              (*pcVar21)(param_1,&DAT_004833f3);
                                              goto LAB_00420f44;
                                            }
                                          }
                                          else if ((uVar12 == 0x79) || (uVar12 == 0xf9)) {
                                            if (4 < uVar15) {
                                              while( true ) {
                                                puVar16 = (uint *)((long)puVar14 + 1);
                                                uVar15 = (int)uVar7 - 1;
                                                pcVar21 = *(code **)(param_1 + 0x98);
                                                uVar4 = (uint)(byte)*puVar14;
                                                if (0x20 < (byte)*puVar14) break;
                                                uVar19 = uVar4 + 7 >> 3;
                                                if (uVar15 < uVar19 + 4) {
                                                  (*pcVar21)(param_1,
                                                  "[ERROR: Remaining length (%u) < %u bytes]",uVar15
                                                  );
                                                  goto LAB_00420de0;
                                                }
                                                (*pcVar21)(param_1,&DAT_004a3e8a);
                                                if (uVar4 == 0) {
                                                  (**(code **)(param_1 + 0x98))(param_1,"default");
                                                }
                                                else {
                                                  lVar10 = 0;
                                                  while( true ) {
                                                    if (uVar19 <= (uint)lVar10) break;
                                                    if ((uint)lVar10 != 0) {
                                                      (**(code **)(param_1 + 0x98))
                                                                (param_1,&DAT_0048d0bf);
                                                    }
                                                    (**(code **)(param_1 + 0x98))
                                                              (param_1,"%d",
                                                               *(undefined1 *)
                                                                ((long)puVar14 + lVar10 + 1));
                                                    lVar10 = lVar10 + 1;
                                                  }
                                                  puVar16 = (uint *)((long)puVar16 + (ulong)uVar19);
                                                  for (uVar15 = uVar19; uVar15 != 4;
                                                      uVar15 = uVar15 + 1) {
                                                    (**(code **)(param_1 + 0x98))
                                                              (param_1,&DAT_004aa427);
                                                  }
                                                  (**(code **)(param_1 + 0x98))(param_1,"/%d",uVar4)
                                                  ;
                                                }
                                                pcVar21 = *(code **)(param_1 + 0x98);
                                                puVar14 = puVar16 + 1;
                                                local_4 = *puVar16;
                                                uVar6 = FUN_00410814(param_1,&local_4);
                                                (*pcVar21)(param_1,&DAT_0047a9ab,uVar6);
                                                uVar15 = ((int)uVar7 - uVar19) - 5;
                                                uVar7 = (ulong)uVar15;
                                                if (uVar15 == 0) goto LAB_00420604;
                                                (**(code **)(param_1 + 0x98))(param_1,",");
                                              }
                                              (*pcVar21)(param_1,"[ERROR: Mask width (%d) > 32]",
                                                         uVar4);
LAB_00420de0:
                                              puVar14 = (uint *)((long)puVar16 + (ulong)uVar15);
                                              goto LAB_00420604;
                                            }
                                            pcVar13 = "ERROR: length < 5 bytes";
LAB_00420e58:
                                            (*pcVar21)(param_1,pcVar13);
                                            goto LAB_00420e60;
                                          }
LAB_00420d74:
                                          (**(code **)(param_1 + 0x98))
                                                    (param_1,"[unknown special tag %u, size %u]",
                                                     uVar12,uVar7);
                                          goto LAB_00420e60;
                                        }
                                        pcVar21 = *(code **)(param_1 + 0x98);
                                        if (uVar12 == 0x34) {
                                          if (uVar15 != 0) {
                                            uVar2 = (undefined1)*puVar14;
                                            puVar9 = &DAT_0047a648;
LAB_00420e04:
                                            puVar14 = (uint *)((long)puVar14 + 1);
                                            uVar7 = (ulong)(uVar15 - 1);
                                            uVar6 = FUN_0046c6ac(puVar9,0,uVar2);
                                            (*pcVar21)(param_1,&DAT_00494094,uVar6);
                                            goto LAB_00420b40;
                                          }
                                        }
                                        else if (uVar12 == 0x3d) {
                                          if (uVar15 != 0) {
                                            puVar22 = (undefined1 *)((long)puVar14 + 1);
                                            uVar7 = (ulong)(uVar15 - 1);
                                            if ((char)*puVar14 == '\0') {
                                              (*pcVar21)(param_1,&DAT_004833f3);
                                              iVar3 = FUN_0046c14c(param_1,puVar22,uVar7,
                                                                   *(undefined8 *)(param_1 + 0x80));
                                              pcVar21 = *(code **)(param_1 + 0x98);
                                              if (iVar3 != 0) {
LAB_00420ac8:
                                                (*pcVar21)(param_1,&DAT_004833f3);
LAB_00421098:
                                                (**(code **)(param_1 + 0x98))(param_1,"|[rfc1048]");
                                                return;
                                              }
                                              puVar14 = (uint *)(puVar22 + uVar7);
                                              (*pcVar21)(param_1);
                                            }
                                            else {
                                              uVar6 = FUN_0046c6ac(&DAT_0047a688,"hardware-type %u,"
                                                                  );
                                              (*pcVar21)(param_1,&DAT_00490479,uVar6);
                                              bVar1 = true;
                                              for (puVar20 = puVar22;
                                                  (undefined1 *)((long)puVar14 + uVar7 + 1) !=
                                                  puVar20; puVar20 = puVar20 + 1) {
                                                if (!bVar1) {
                                                  (**(code **)(param_1 + 0x98))(param_1,":");
                                                }
                                                (**(code **)(param_1 + 0x98))
                                                          (param_1,&DAT_0048d033,*puVar20);
                                                bVar1 = false;
                                              }
                                              puVar14 = (uint *)(puVar22 + uVar7);
                                            }
                                            goto LAB_00420604;
                                          }
                                        }
                                        else {
                                          if (uVar12 != 0x2e) goto LAB_00420d74;
                                          if (uVar15 != 0) {
                                            uVar2 = (undefined1)*puVar14;
                                            puVar9 = &DAT_0047a5f8;
                                            goto LAB_00420e04;
                                          }
                                        }
                                        (*pcVar21)(param_1,"ERROR: length < 1 bytes");
                                      }
                                    }
                                    goto LAB_00420604;
                                  }
                                  uVar17 = uVar7 & 0xfffffffe;
                                  bVar1 = true;
                                  for (puVar22 = (undefined1 *)((long)puVar14 + 1);
                                      puVar22 != (undefined1 *)(uVar17 + 1 + (long)puVar14);
                                      puVar22 = puVar22 + 2) {
                                    lVar10 = FUN_0046c6ac(&DAT_00479e78,"?xT%u",
                                                          CONCAT11(puVar22[-1],*puVar22));
                                    if (!bVar1) {
                                      (**(code **)(param_1 + 0x98))(param_1,&DAT_00471b8a);
                                    }
                                    bVar1 = false;
                                    (**(code **)(param_1 + 0x98))(param_1,&DAT_00494094,lVar10 + 1);
                                  }
                                }
                                puVar14 = (uint *)((long)puVar14 + uVar17);
                              }
                            }
LAB_00420604:
                            puVar16 = puVar14;
                          } while( true );
                        }
                        iVar3 = memcmp(pcVar13,&DAT_0047a738,4);
                        if (iVar3 != 0) {
                          uVar15 = (*(uint *)(param_2 + 0xec) & 0xff00ff00) >> 8 |
                                   (*(uint *)(param_2 + 0xec) & 0xff00ff) << 8;
                          uVar15 = uVar15 >> 0x10 | uVar15 << 0x10;
                          uVar7 = (ulong)uVar15;
                          if (uVar15 == 0) {
                            return;
                          }
                          pcVar13 = "\n\t  Vendor-#0x%x";
                          pcVar21 = *(code **)(param_1 + 0x98);
LAB_00420768:
                          (*pcVar21)(param_1,pcVar13,uVar7);
                          return;
                        }
                        (**(code **)(param_1 + 0x98))(param_1," vend-cmu");
                        if ((3 < *(ulong *)(param_1 + 0x80)) &&
                           (param_2 + 0xf0 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                          if ((*(uint *)(param_2 + 0xf0) & 0xfffffffe) != 0) {
                            (**(code **)(param_1 + 0x98))(param_1," F:0x%x");
                          }
                          if ((3 < *(ulong *)(param_1 + 0x80)) &&
                             (param_2 + 0xf8 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                            if (*(int *)(param_2 + 0xf8) != 0) {
                              pcVar21 = *(code **)(param_1 + 0x98);
                              uVar6 = FUN_00410814(param_1);
                              (*pcVar21)(param_1," %s:%s",&DAT_0047aa70,uVar6);
                            }
                            if ((3 < *(ulong *)(param_1 + 0x80)) &&
                               (param_2 + 0xf4 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                              if (*(int *)(param_2 + 0xf4) != 0) {
                                pcVar21 = *(code **)(param_1 + 0x98);
                                pcVar13 = "SM*";
                                if ((*(uint *)(param_2 + 0xf0) & 1) != 0) {
                                  pcVar13 = "SM";
                                }
                                uVar6 = FUN_00410814(param_1);
                                (*pcVar21)(param_1," %s:%s",pcVar13,uVar6);
                              }
                              if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                 (param_2 + 0xfc <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                                if (*(int *)(param_2 + 0xfc) != 0) {
                                  pcVar21 = *(code **)(param_1 + 0x98);
                                  uVar6 = FUN_00410814(param_1);
                                  (*pcVar21)(param_1," %s:%s",&DAT_0047aa7a,uVar6);
                                }
                                if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                   (param_2 + 0x100 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                                  if (*(int *)(param_2 + 0x100) != 0) {
                                    pcVar21 = *(code **)(param_1 + 0x98);
                                    uVar6 = FUN_00410814(param_1);
                                    (*pcVar21)(param_1," %s:%s",&DAT_0047aa7e,uVar6);
                                  }
                                  if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                     (param_2 + 0x104 <= (char *)(*(ulong *)(param_1 + 0x80) - 4)))
                                  {
                                    if (*(int *)(param_2 + 0x104) != 0) {
                                      pcVar21 = *(code **)(param_1 + 0x98);
                                      uVar6 = FUN_00410814(param_1);
                                      (*pcVar21)(param_1," %s:%s",&DAT_0047aa82,uVar6);
                                    }
                                    if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                       (param_2 + 0x108 <= (char *)(*(ulong *)(param_1 + 0x80) - 4))
                                       ) {
                                      if (*(int *)(param_2 + 0x108) != 0) {
                                        pcVar21 = *(code **)(param_1 + 0x98);
                                        uVar6 = FUN_00410814(param_1);
                                        (*pcVar21)(param_1," %s:%s",&DAT_0047aa87,uVar6);
                                      }
                                      if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                         (param_2 + 0x10c <=
                                          (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                                        if (*(int *)(param_2 + 0x10c) != 0) {
                                          pcVar21 = *(code **)(param_1 + 0x98);
                                          uVar6 = FUN_00410814(param_1);
                                          (*pcVar21)(param_1," %s:%s",&DAT_0047aa8c,uVar6);
                                        }
                                        if ((3 < *(ulong *)(param_1 + 0x80)) &&
                                           (param_2 + 0x110 <=
                                            (char *)(*(ulong *)(param_1 + 0x80) - 4))) {
                                          if (*(int *)(param_2 + 0x110) == 0) {
                                            return;
                                          }
                                          pcVar21 = *(code **)(param_1 + 0x98);
                                          uVar6 = FUN_00410814(param_1);
                                          (*pcVar21)(param_1," %s:%s",&DAT_0047aa90,uVar6);
                                          return;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00421600:
  pcVar13 = " [|bootp]";
  pcVar21 = *(code **)(param_1 + 0x98);
LAB_004204e4:
  (*pcVar21)(param_1,&DAT_00494094,pcVar13);
  return;
}

