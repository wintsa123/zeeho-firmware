// 功能：功能未能确认；检查 *pbVar27 与掩码 0x80 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00440b58
// address: 0x440b58
// body: available
// range: 0x440b58-0x4419bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00440b58(long param_1,undefined1 *param_2,uint param_3)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  char *pcVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  short sVar14;
  bool bVar15;
  int iVar16;
  undefined8 uVar17;
  ulong uVar18;
  char *pcVar19;
  uint uVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  code *pcVar24;
  uint uVar25;
  ulong uVar26;
  byte *pbVar27;
  uint uVar28;
  uint local_84;
  uint local_7c;
  undefined1 auStack_68 [104];
  
  local_84 = param_3;
  while( true ) {
    if (local_84 < 0x13) {
      return;
    }
    if ((*(ulong *)(param_1 + 0x80) < 10) ||
       ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 10) < param_2)) break;
    pcVar24 = *(code **)(param_1 + 0x98);
    iVar16 = *(int *)(param_1 + 0x28);
    if (CONCAT11(*param_2,param_2[1]) != 1) {
      puVar4 = &LAB_00489964_3;
      if (iVar16 < 1) {
        puVar4 = &DAT_004a83e6;
      }
      (*pcVar24)(param_1,"%sLDP version %u packet not supported",puVar4,
                 CONCAT11(*param_2,param_2[1]));
      return;
    }
    uVar11 = (uint)CONCAT11(param_2[2],param_2[3]);
    if (uVar11 < 6) {
      puVar4 = &LAB_00489964_3;
      if (iVar16 < 1) {
        puVar4 = &DAT_004a83e6;
      }
      (*pcVar24)(param_1,"%sLDP, pdu-length: %u (too short, < %u)",puVar4,uVar11,6);
      return;
    }
    puVar4 = &LAB_00489964_3;
    if (iVar16 < 1) {
      puVar4 = &DAT_004a83e6;
    }
    uVar17 = FUN_00410814(param_1,param_2 + 4);
    (*pcVar24)(param_1,"%sLDP, Label-Space-ID: %s:%u, pdu-length: %u",puVar4,uVar17,
               CONCAT11(param_2[8],param_2[9]),uVar11);
    if (*(int *)(param_1 + 0x28) < 1) {
      return;
    }
    pbVar27 = param_2 + 10;
    for (uVar25 = uVar11 - 6; (uVar25 & 0xffff) != 0; uVar25 = ((uVar25 & 0xffff) - uVar12) - 4) {
      pcVar24 = *(code **)(param_1 + 0x98);
      if ((*(ulong *)(param_1 + 0x80) < 8) || ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < pbVar27))
      goto LAB_004419a4;
      uVar12 = (uint)CONCAT11(pbVar27[2],pbVar27[3]);
      uVar26 = (ulong)uVar12;
      uVar3 = CONCAT11(*pbVar27,pbVar27[1]) & 0x7fff;
      if (uVar12 < 4) {
        uVar17 = FUN_0046c6ac(&DAT_0048d570,"Unknown",uVar3);
        (*pcVar24)(param_1,"\n\t  %s Message (0x%04x), length: %u (too short, < %u)",uVar17,uVar3,
                   uVar26,4);
        return;
      }
      uVar17 = FUN_0046c6ac(&DAT_0048d570,"Unknown",uVar3);
      pcVar19 = "ignore";
      if ((*pbVar27 & 0x80) != 0) {
        pcVar19 = "continue processing";
      }
      uVar20 = (*(uint *)(pbVar27 + 4) & 0xff00ff00) >> 8 | (*(uint *)(pbVar27 + 4) & 0xff00ff) << 8
      ;
      (*pcVar24)(param_1,
                 "\n\t  %s Message (0x%04x), length: %u, Message ID: 0x%08x, Flags: [%s if unknown]"
                 ,uVar17,uVar3,uVar26,uVar20 >> 0x10 | uVar20 << 0x10,pcVar19);
      local_7c = uVar12 - 4 & 0xffff;
      if ((*(ulong *)(param_1 + 0x80) < uVar26) ||
         ((byte *)(*(ulong *)(param_1 + 0x80) - uVar26) < pbVar27)) goto LAB_004419a4;
      if (uVar3 < 0x202) {
        if ((0x1ff < uVar3) || (uVar3 == 1)) goto LAB_00440e48;
        bVar15 = uVar3 == 0x100;
LAB_00440e04:
        if (bVar15) goto LAB_00440e48;
LAB_00440e08:
        if (*(int *)(param_1 + 0x28) < 2) {
          FUN_0046c5d8(param_1,pbVar27 + 8,&DAT_00479423,local_7c);
          goto LAB_00441028;
        }
LAB_00441034:
        FUN_0046c5d8(param_1,pbVar27 + 8,&DAT_00479423,uVar12);
      }
      else {
        if (uVar3 != 0x400) {
          if (0x400 < uVar3) {
            bVar15 = uVar3 == 0x402;
            goto LAB_00440e04;
          }
          if (1 < uVar3 - 0x300) goto LAB_00440e08;
        }
LAB_00440e48:
        pbVar23 = pbVar27 + 8;
        for (; 3 < local_7c; local_7c = local_7c - (uVar3 + 4) & 0xffff) {
          if ((*(ulong *)(param_1 + 0x80) < 4) ||
             ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar23)) goto LAB_0044197c;
          pcVar24 = *(code **)(param_1 + 0x98);
          uVar3 = (uint)CONCAT11(pbVar23[2],pbVar23[3]);
          if (local_7c <= uVar3 + 3) {
            (*pcVar24)(param_1,"\n\t\t TLV contents go past end of message");
            break;
          }
          uVar2 = CONCAT11(*pbVar23,pbVar23[1]) & 0x3fff;
          uVar17 = FUN_0046c6ac(&DAT_0048d630,"Unknown",uVar2);
          pcVar19 = "ignore";
          if ((char)*pbVar23 < '\0') {
            pcVar19 = "continue processing";
          }
          pcVar5 = "don\'t";
          if ((*pbVar23 & 0x40) != 0) {
            pcVar5 = "do";
          }
          (*pcVar24)(param_1,
                     "\n\t    %s TLV (0x%04x), length: %u, Flags: [%s and %s forward if unknown]",
                     uVar17,uVar2,uVar3,pcVar19,pcVar5);
          pbVar22 = pbVar23 + 4;
          if (uVar2 == 0x401) {
            if ((*(ulong *)(param_1 + 0x80) < 4) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar22)) goto LAB_0044197c;
            if (3 < uVar3) {
              pcVar24 = *(code **)(param_1 + 0x98);
              uVar17 = FUN_00410814(param_1);
              pcVar19 = "\n\t      IPv4 Transport Address: %s";
LAB_00441144:
              (*pcVar24)(param_1,pcVar19,uVar17);
              goto LAB_00440fbc;
            }
LAB_00441994:
            pcVar19 = "\n\t\t TLV contents go past end of TLV";
            pcVar24 = *(code **)(param_1 + 0x98);
LAB_00441600:
            (*pcVar24)(param_1,pcVar19);
          }
          else {
            if (0x401 < uVar2) {
              if (uVar2 == 0x500) {
                if ((*(ulong *)(param_1 + 0x80) < 8) ||
                   ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < pbVar22)) goto LAB_0044197c;
                if (7 < uVar3) {
                  pcVar19 = "Unsolicited";
                  if ((char)pbVar23[10] < '\0') {
                    pcVar19 = "On Demand";
                  }
                  pcVar5 = "Disabled";
                  if ((pbVar23[10] & 0x40) != 0) {
                    pcVar5 = "Enabled";
                  }
                  (**(code **)(param_1 + 0x98))
                            (param_1,
                             "\n\t      Version: %u, Keepalive: %us, Flags: [Downstream %s, Loop Detection %s]"
                             ,CONCAT11(pbVar23[4],pbVar23[5]),CONCAT11(pbVar23[6],pbVar23[7]),
                             pcVar19,pcVar5);
                  goto LAB_00440fbc;
                }
              }
              else if (uVar2 < 0x501) {
                if (uVar2 == 0x402) {
                  if ((*(ulong *)(param_1 + 0x80) < 4) ||
                     ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar22)) goto LAB_0044197c;
                  if (3 < uVar3) {
                    pcVar19 = "\n\t      Sequence Number: %u";
                    pcVar24 = *(code **)(param_1 + 0x98);
                    uVar20 = (*(uint *)(pbVar23 + 4) & 0xff00ff00) >> 8 |
                             (*(uint *)(pbVar23 + 4) & 0xff00ff) << 8;
                    uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                    goto LAB_00441184;
                  }
                }
                else {
                  if (uVar2 != 0x403) goto LAB_00440f08;
                  if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
                     ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < pbVar22)) goto LAB_0044197c;
                  if (0xf < uVar3) {
                    pcVar24 = *(code **)(param_1 + 0x98);
                    uVar17 = FUN_00411038(param_1);
                    pcVar19 = "\n\t      IPv6 Transport Address: %s";
                    goto LAB_00441144;
                  }
                }
              }
              else if (uVar2 == 0x503) {
                if ((*(ulong *)(param_1 + 0x80) < 8) ||
                   ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < pbVar22)) goto LAB_0044197c;
                if (7 < uVar3) {
                  bVar9 = pbVar23[5];
                  puVar6 = &DAT_0048d92d;
                  if ((char)pbVar23[4] < '\0') {
                    puVar6 = &DAT_004a83e6;
                  }
                  pcVar19 = "Don\'t ";
                  if ((bVar9 & 8) != 0) {
                    pcVar19 = "";
                  }
                  puVar7 = &DAT_0048d92d;
                  if ((bVar9 & 4) != 0) {
                    puVar7 = &DAT_004a83e6;
                  }
                  pcVar5 = "All Labels";
                  if ((bVar9 & 2) != 0) {
                    pcVar5 = "Sequence Numbered Label";
                  }
                  pcVar8 = "Don\'t ";
                  if ((bVar9 & 1) != 0) {
                    pcVar8 = "";
                  }
                  (**(code **)(param_1 + 0x98))
                            (param_1,
                             "\n\t      Flags: [%sReconnect, %sSave State, %sAll-Label Protection, %s Checkpoint, %sRe-Learn State]"
                             ,puVar6,pcVar19,puVar7,pcVar5,pcVar8);
                  uVar20 = (*(uint *)(pbVar23 + 8) & 0xff00ff00) >> 8 |
                           (*(uint *)(pbVar23 + 8) & 0xff00ff) << 8;
                  if (uVar20 >> 0x10 != 0 || (uVar20 & 0xffff) != 0) {
                    (**(code **)(param_1 + 0x98))(param_1,", Reconnect Timeout: %ums");
                  }
                  uVar20 = (*(uint *)(pbVar23 + 0xc) & 0xff00ff00) >> 8 |
                           (*(uint *)(pbVar23 + 0xc) & 0xff00ff) << 8;
                  uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
                  if (uVar20 == 0) goto LAB_00440fbc;
                  pcVar19 = ", Recovery Time: %ums";
                  pcVar24 = *(code **)(param_1 + 0x98);
LAB_00441184:
                  (*pcVar24)(param_1,pcVar19,uVar20);
                  goto LAB_00440fbc;
                }
              }
              else {
                if (uVar2 != 0x601) goto LAB_00440f08;
                if ((*(ulong *)(param_1 + 0x80) < 2) ||
                   ((byte *)(*(ulong *)(param_1 + 0x80) - 2) < pbVar22)) goto LAB_0044197c;
                if (1 < uVar3) {
                  pcVar19 = "\n\t      MTU: %u";
                  pcVar24 = *(code **)(param_1 + 0x98);
                  uVar20 = (uint)CONCAT11(pbVar23[4],pbVar23[5]);
                  goto LAB_00441184;
                }
              }
              goto LAB_00441994;
            }
            if (uVar2 == 0x200) {
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar22)) goto LAB_0044197c;
              if (3 < uVar3) {
                pcVar19 = "\n\t      Label: %u";
                uVar20 = (*(uint *)(pbVar23 + 4) & 0xff00ff00) >> 8;
                pcVar24 = *(code **)(param_1 + 0x98);
                uVar20 = (uVar20 | (*(uint *)(pbVar23 + 4) & 0xff00ff) << 8) >> 0x10 |
                         (uVar20 & 0xf) << 0x10;
                goto LAB_00441184;
              }
              goto LAB_00441994;
            }
            if (uVar2 < 0x201) {
              if (uVar2 == 0x100) {
                if ((*(long *)(param_1 + 0x80) == 0) ||
                   ((byte *)(*(long *)(param_1 + 0x80) + -1) < pbVar22)) goto LAB_0044197c;
                if (uVar3 == 0) goto LAB_00441994;
                pcVar24 = *(code **)(param_1 + 0x98);
                bVar9 = pbVar23[4];
                uVar17 = FUN_0046c6ac(&DAT_0048d790,"Unknown",bVar9);
                (*pcVar24)(param_1,"\n\t      %s FEC (0x%02x)",uVar17,bVar9);
                pbVar22 = pbVar23 + 5;
                uVar20 = uVar3 - 1 & 0xffff;
                if (bVar9 == 2) {
                  if ((1 < *(ulong *)(param_1 + 0x80)) &&
                     (pbVar22 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
                    if (uVar20 < 2) goto LAB_00441994;
                    uVar20 = (uint)CONCAT11(pbVar23[5],pbVar23[6]);
                    uVar28 = uVar3 - 3 & 0xffff;
                    if (uVar20 == 1) {
                      iVar16 = FUN_0041c680(param_1,pbVar23 + 7,uVar28,auStack_68,100);
                      if (iVar16 != -2) {
                        pcVar24 = *(code **)(param_1 + 0x98);
                        if (iVar16 == -3) {
LAB_004414c4:
                          pcVar19 = ": IPv4 prefix (goes past end of TLV)";
                        }
                        else {
                          if (iVar16 != -1) {
                            pcVar19 = ": IPv4 prefix %s";
LAB_004414f8:
                            (*pcVar24)(param_1,pcVar19,auStack_68);
                            goto LAB_00440fbc;
                          }
                          pcVar19 = ": IPv4 prefix (invalid length)";
                        }
LAB_004414e0:
                        (*pcVar24)(param_1,pcVar19);
                        goto LAB_00440fbc;
                      }
                    }
                    else {
                      if (uVar20 != 2) {
                        pcVar19 = ": Address family %u prefix";
                        pcVar24 = *(code **)(param_1 + 0x98);
                        goto LAB_00441184;
                      }
                      iVar16 = FUN_0041d39c(param_1,pbVar23 + 7,uVar28,auStack_68,100);
                      if (iVar16 != -2) {
                        pcVar24 = *(code **)(param_1 + 0x98);
                        if (iVar16 == -3) goto LAB_004414c4;
                        if (iVar16 != -1) {
                          pcVar19 = ": IPv6 prefix %s";
                          goto LAB_004414f8;
                        }
                        pcVar19 = ": IPv6 prefix (invalid length)";
                        goto LAB_004414e0;
                      }
                    }
                  }
                  goto LAB_0044197c;
                }
                if (bVar9 != 0x80) goto LAB_00440fbc;
                uVar18 = *(ulong *)(param_1 + 0x80);
                pcVar24 = *(code **)(param_1 + 0x98);
                if ((uVar18 < 7) || ((byte *)(uVar18 - 7) < pbVar22)) goto LAB_0044197c;
                if (uVar20 < 7) goto LAB_00441994;
                bVar9 = pbVar23[7];
                if (bVar9 == 0) {
                  uVar17 = FUN_0046c6ac(&DAT_00471e48,"Unknown",
                                        CONCAT11(pbVar23[5],pbVar23[6]) & 0x7fff);
                  puVar6 = &DAT_00489c32;
                  if ((pbVar23[5] & 0x80) != 0) {
                    puVar6 = &DAT_004a83e6;
                  }
                  uVar20 = (*(uint *)(pbVar23 + 8) & 0xff00ff00) >> 8 |
                           (*(uint *)(pbVar23 + 8) & 0xff00ff) << 8;
                  (*pcVar24)(param_1,": %s, %scontrol word, group-ID %u, VC-info-length: %u",uVar17,
                             puVar6,uVar20 >> 0x10 | uVar20 << 0x10,0);
                  goto LAB_00440fbc;
                }
                if ((uVar18 < 0xb) || ((byte *)(uVar18 - 0xb) < pbVar22)) goto LAB_0044197c;
                if (uVar20 < 0xb) goto LAB_00441994;
                uVar17 = FUN_0046c6ac(&DAT_00471e48,"Unknown",
                                      CONCAT11(pbVar23[5],pbVar23[6]) & 0x7fff);
                puVar6 = &DAT_00489c32;
                if ((pbVar23[5] & 0x80) != 0) {
                  puVar6 = &DAT_004a83e6;
                }
                uVar20 = (*(uint *)(pbVar23 + 0xc) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar23 + 0xc) & 0xff00ff) << 8;
                uVar28 = (*(uint *)(pbVar23 + 8) & 0xff00ff00) >> 8 |
                         (*(uint *)(pbVar23 + 8) & 0xff00ff) << 8;
                (*pcVar24)(param_1,": %s, %scontrol word, group-ID %u, VC-ID %u, VC-info-length: %u"
                           ,uVar17,puVar6,uVar28 >> 0x10 | uVar28 << 0x10,
                           uVar20 >> 0x10 | uVar20 << 0x10,bVar9);
                if (3 < bVar9) {
                  uVar20 = bVar9 - 4;
                  uVar18 = (ulong)uVar20;
                  pbVar22 = pbVar23 + 0x10;
                  if ((*(ulong *)(param_1 + 0x80) < uVar18) ||
                     ((byte *)(*(ulong *)(param_1 + 0x80) - uVar18) < pbVar22)) goto LAB_0044197c;
                  if (uVar20 <= (uVar3 - 0xc & 0xffff)) {
                    while (uVar20 = (uint)uVar18, 2 < uVar20) {
                      bVar9 = pbVar22[1];
                      bVar10 = *pbVar22;
                      if ((bVar9 < 2) || (uVar28 = (uint)bVar9, uVar20 < uVar28)) break;
                      pcVar24 = *(code **)(param_1 + 0x98);
                      uVar17 = FUN_0046c6ac(&DAT_0048d7e0,"Unknown",bVar10);
                      (*pcVar24)(param_1,"\n\t\tInterface Parameter: %s (0x%02x), len %u",uVar17,
                                 bVar10,uVar28);
                      if (bVar10 == 3) {
                        (**(code **)(param_1 + 0x98))(param_1,": ");
                        pbVar21 = pbVar22 + 2;
                        pbVar1 = pbVar21 + (uVar28 - 2);
                        for (; pbVar21 != pbVar1; pbVar21 = pbVar21 + 1) {
                          FUN_0046c9c0(param_1,*pbVar21);
                        }
                      }
                      else if (bVar10 == 0xc) {
                        bVar10 = pbVar22[2];
                        pcVar24 = *(code **)(param_1 + 0x98);
                        uVar17 = FUN_0046c6e4(&DAT_0048d820,"none",bVar10);
                        (*pcVar24)(param_1,"\n\t\t  Control Channels (0x%02x) = [%s]",bVar10,uVar17)
                        ;
                        bVar10 = pbVar22[3];
                        pcVar24 = *(code **)(param_1 + 0x98);
                        uVar17 = FUN_0046c6e4(&DAT_0048d860,"none",bVar10);
                        (*pcVar24)(param_1,"\n\t\t  CV Types (0x%02x) = [%s]",bVar10,uVar17);
                      }
                      else if (bVar10 == 1) {
                        (**(code **)(param_1 + 0x98))
                                  (param_1,": %u",CONCAT11(pbVar22[2],pbVar22[3]));
                      }
                      else {
                        FUN_0046c5d8(param_1,pbVar22 + 2,"\n\t\t  ",bVar9 - 2);
                      }
                      pbVar22 = pbVar22 + bVar9;
                      uVar18 = (ulong)(uVar20 - bVar9);
                    }
                    goto LAB_00440fbc;
                  }
                  goto LAB_00441994;
                }
                pcVar24 = *(code **)(param_1 + 0x98);
                pcVar19 = " (invalid, < 4";
                goto LAB_00441600;
              }
              if (uVar2 != 0x101) goto LAB_00440f08;
              if ((1 < *(ulong *)(param_1 + 0x80)) &&
                 (pbVar22 <= (byte *)(*(ulong *)(param_1 + 0x80) - 2))) {
                if (1 < uVar3) {
                  pbVar22 = pbVar23 + 6;
                  pcVar24 = *(code **)(param_1 + 0x98);
                  sVar14 = CONCAT11(pbVar23[4],pbVar23[5]);
                  uVar20 = uVar3 - 2 & 0xffff;
                  uVar17 = FUN_0046c6ac(&DAT_0046fe20,"Unknown (%u)",sVar14);
                  (*pcVar24)(param_1,"\n\t      Address Family: %s, addresses",uVar17);
                  if (sVar14 == 1) {
                    for (; 3 < uVar20; uVar20 = uVar20 - 4 & 0xffff) {
                      pcVar24 = *(code **)(param_1 + 0x98);
                      if ((*(ulong *)(param_1 + 0x80) < 4) ||
                         ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar22)) goto LAB_0044197c;
                      uVar17 = FUN_00410814(param_1,pbVar22);
                      (*pcVar24)(param_1,&DAT_00475c00,uVar17);
                      pbVar22 = pbVar22 + 4;
                    }
                  }
                  else if (sVar14 == 2) {
                    for (; 0xf < uVar20; uVar20 = uVar20 - 0x10 & 0xffff) {
                      pcVar24 = *(code **)(param_1 + 0x98);
                      if ((*(ulong *)(param_1 + 0x80) < 0x10) ||
                         ((byte *)(*(ulong *)(param_1 + 0x80) - 0x10) < pbVar22)) goto LAB_0044197c;
                      uVar17 = FUN_00411038(param_1,pbVar22);
                      (*pcVar24)(param_1,&DAT_00475c00,uVar17);
                      pbVar22 = pbVar22 + 0x10;
                    }
                  }
                  goto LAB_00440fbc;
                }
                goto LAB_00441994;
              }
LAB_0044197c:
              (**(code **)(param_1 + 0x98))(param_1,"\n\t\t packet exceeded snapshot");
              break;
            }
            if (uVar2 == 0x300) {
              if ((*(ulong *)(param_1 + 0x80) < 8) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < pbVar22)) goto LAB_0044197c;
              if (uVar3 < 8) goto LAB_00441994;
              uVar28 = (*(uint *)(pbVar23 + 4) & 0xff00ff) << 8;
              uVar20 = (*(uint *)(pbVar23 + 4) & 0xff00ff00) >> 8 | uVar28;
              uVar13 = uVar20 >> 0x10;
              uVar20 = uVar20 << 0x10;
              pcVar19 = "Advisory Notification";
              if ((int)(uVar13 | uVar20) < 0) {
                pcVar19 = "Fatal error";
              }
              pcVar5 = "don\'t";
              if ((uVar28 & 0x4000) != 0) {
                pcVar5 = "do";
              }
              (**(code **)(param_1 + 0x98))
                        (param_1,"\n\t      Status: 0x%02x, Flags: [%s and %s forward]",
                         uVar13 | uVar20 & 0x3fffffff,pcVar19,pcVar5);
              uVar20 = (*(uint *)(pbVar23 + 8) & 0xff00ff00) >> 8 |
                       (*(uint *)(pbVar23 + 8) & 0xff00ff) << 8;
              uVar20 = uVar20 >> 0x10 | uVar20 << 0x10;
              if (uVar20 != 0) {
                pcVar19 = ", causing Message ID: 0x%08x";
                pcVar24 = *(code **)(param_1 + 0x98);
                goto LAB_00441184;
              }
            }
            else if (uVar2 == 0x400) {
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar22)) goto LAB_0044197c;
              if (uVar3 < 4) goto LAB_00441994;
              pcVar19 = "Link";
              if ((char)pbVar23[6] < '\0') {
                pcVar19 = "Targeted";
              }
              pcVar5 = "";
              if ((pbVar23[6] & 0x40) != 0) {
                pcVar5 = ", Request for targeted Hellos";
              }
              (**(code **)(param_1 + 0x98))
                        (param_1,"\n\t      Hold Time: %us, Flags: [%s Hello%s]",
                         CONCAT11(pbVar23[4],pbVar23[5]),pcVar19,pcVar5);
            }
            else {
LAB_00440f08:
              if (*(int *)(param_1 + 0x28) < 2) {
                FUN_0046c5d8(param_1,pbVar22,"\n\t      ",uVar3);
              }
            }
          }
LAB_00440fbc:
          pbVar23 = pbVar23 + (int)(uVar3 + 4);
        }
LAB_00441028:
        if (1 < *(int *)(param_1 + 0x28)) goto LAB_00441034;
      }
      pbVar27 = pbVar27 + uVar26 + 4;
    }
    param_2 = param_2 + (int)(uVar11 + 4);
    local_84 = local_84 - (uVar11 + 4);
  }
LAB_004419a4:
  (**(code **)(param_1 + 0x98))(param_1,"\n\t\t packet exceeded snapshot");
  return;
}

