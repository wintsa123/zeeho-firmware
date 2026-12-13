// 功能：功能未能确认；可见对 mDNS_snprintf、ConvertDomainLabelToCString_withescape 的调用。
// rea decompile_all
// name: mDNS_vsnprintf
// address: 0x2914a0
// body: available
// range: 0x2914a0-0x29256f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00291e94) */
/* WARNING: Removing unreachable block (ram,0x00291e98) */
/* WARNING: Removing unreachable block (ram,0x00291eb8) */
/* WARNING: Removing unreachable block (ram,0x00291ec4) */
/* WARNING: Removing unreachable block (ram,0x00291eac) */
/* WARNING: Removing unreachable block (ram,0x00291ec8) */
/* WARNING: Removing unreachable block (ram,0x00291ed8) */
/* WARNING: Removing unreachable block (ram,0x00291ef0) */
/* WARNING: Removing unreachable block (ram,0x00291edc) */
/* WARNING: Removing unreachable block (ram,0x00291f58) */
/* WARNING: Removing unreachable block (ram,0x0029253c) */
/* WARNING: Removing unreachable block (ram,0x00292548) */
/* WARNING: Removing unreachable block (ram,0x0029255c) */
/* WARNING: Removing unreachable block (ram,0x00291f60) */
/* WARNING: Removing unreachable block (ram,0x00291eec) */
/* WARNING: Removing unreachable block (ram,0x00291eb4) */
/* WARNING: Removing unreachable block (ram,0x00291ea8) */
/* WARNING: Removing unreachable block (ram,0x00291dd0) */

uint mDNS_vsnprintf(byte *param_1,int param_2,byte *param_3,undefined8 *param_4)

{
  long lVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  byte bVar11;
  ulong uVar12;
  char *pcVar13;
  ulong uVar14;
  byte *pbVar15;
  ulong *puVar16;
  bool bVar17;
  int iVar18;
  int iVar19;
  bool bVar20;
  bool bVar21;
  int *piVar22;
  byte *pbVar23;
  uint uVar24;
  uint uVar25;
  char *pcVar26;
  uint uVar27;
  undefined1 auStack_230 [256];
  byte local_130;
  byte abStack_12f [253];
  byte abStack_32 [45];
  byte local_5;
  byte local_4 [4];
  
  if (param_2 == 0) {
    return 0;
  }
  uVar2 = param_2 - 1;
  uVar25 = uVar2;
  if (uVar2 != 0) {
    bVar11 = *param_3;
    if (bVar11 != 0) {
      uVar25 = 0;
      iVar18 = *(int *)(param_4 + 3);
      puVar16 = (ulong *)*param_4;
      lVar1 = param_4[1];
LAB_00291524:
      if (bVar11 == 0x25) {
        uVar27 = (uint)param_3[1];
        bVar11 = 0;
        cVar7 = '\0';
        bVar3 = false;
        bVar4 = false;
        pbVar23 = param_3 + 1;
        if (param_3[1] == 0x2d) goto LAB_00291588;
        do {
          if (uVar27 == 0x2b) {
            param_3 = pbVar23;
          }
          else if (uVar27 == 0x20) {
            bVar11 = 0x20;
            param_3 = pbVar23;
          }
          else if (uVar27 == 0x23) {
            cVar7 = cVar7 + '\x01';
            param_3 = pbVar23;
          }
          else {
            if (uVar27 != 0x30) goto LAB_002915f0;
            bVar3 = true;
            param_3 = pbVar23;
          }
          while( true ) {
            uVar27 = (uint)param_3[1];
            pbVar23 = param_3 + 1;
            if (uVar27 != 0x2d) break;
LAB_00291588:
            bVar4 = true;
            param_3 = pbVar23;
          }
        } while( true );
      }
      *param_1 = bVar11;
      uVar25 = uVar25 + 1;
      param_1 = param_1 + 1;
      if (uVar25 < uVar2) {
        uVar27 = uVar25;
        goto LAB_00291518;
      }
      goto LAB_002915ac;
    }
    uVar25 = 0;
  }
LAB_002915ac:
  *param_1 = 0;
  return uVar25;
LAB_002915f0:
  iVar19 = iVar18;
  if (uVar27 == 0x2a) {
    puVar9 = puVar16;
    if (iVar18 < 0) {
      iVar19 = iVar18 + 8;
      if (iVar19 < 1) {
        puVar9 = (ulong *)(lVar1 + iVar18);
      }
      else {
        puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
      }
    }
    else {
      puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
    }
    uVar24 = (uint)*puVar9;
    if ((int)uVar24 < 0) {
      uVar24 = -uVar24;
      bVar4 = true;
    }
    uVar27 = (uint)pbVar23[1];
    param_3 = param_3 + 2;
  }
  else {
    uVar24 = 0;
    param_3 = pbVar23;
    while (uVar27 - 0x30 < 10) {
      param_3 = param_3 + 1;
      uVar24 = (uVar27 + uVar24 * 10) - 0x30;
      uVar27 = (uint)*param_3;
    }
  }
  bVar17 = false;
  uVar12 = 0;
  if (uVar27 == 0x2e) {
    uVar12 = 0;
    uVar27 = (uint)param_3[1];
    if (uVar27 == 0x2a) {
      puVar9 = puVar16;
      if (iVar19 < 0) {
        iVar18 = iVar19 + 8;
        if (iVar18 < 1) {
          puVar9 = (ulong *)(lVar1 + iVar19);
          iVar19 = iVar18;
        }
        else {
          puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
          iVar19 = iVar18;
        }
      }
      else {
        puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
      }
      uVar27 = (uint)param_3[2];
      bVar17 = true;
      param_3 = param_3 + 2;
      uVar12 = (ulong)(uint)*puVar9;
    }
    else {
      param_3 = param_3 + 1;
      if (uVar27 - 0x30 < 10) {
        do {
          iVar18 = uVar27 + (int)uVar12 * 10;
          param_3 = param_3 + 1;
          uVar27 = (uint)*param_3;
          uVar12 = (ulong)(iVar18 - 0x30);
        } while (uVar27 - 0x30 < 10);
      }
      bVar17 = true;
    }
  }
  bVar20 = false;
  bVar21 = false;
  if (bVar4) {
    bVar3 = false;
  }
LAB_002916cc:
  while (iVar18 = iVar19, uVar27 != 0x69) {
    uVar6 = (uint)uVar12;
    pcVar26 = (char *)&local_130;
    if (0x69 < uVar27) {
      if (uVar27 != 0x70) {
        if (uVar27 < 0x71) {
          if (uVar27 == 0x6e) {
            puVar9 = puVar16;
            if (iVar19 < 0) {
              iVar18 = iVar19 + 8;
              if (iVar18 < 1) {
                puVar9 = (ulong *)(lVar1 + iVar19);
              }
              else {
                puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
              }
            }
            else {
              puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
            }
            puVar9 = (ulong *)*puVar9;
            uVar27 = uVar25;
            if (bVar21) {
              *(short *)puVar9 = (short)uVar25;
            }
            else if (bVar20) {
              *puVar9 = (ulong)uVar25;
            }
            else {
              *(uint *)puVar9 = uVar25;
            }
            goto LAB_00291518;
          }
          if (uVar27 < 0x6f) {
            if (uVar27 == 0x6c) goto LAB_00291bcc;
            goto LAB_002918d8;
          }
          if (bVar20) {
            if ((iVar19 < 0) && (iVar18 = iVar19 + 8, iVar18 < 1)) {
              puVar9 = (ulong *)(lVar1 + iVar19);
            }
            else {
              puVar9 = puVar16;
              puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
            }
            uVar12 = *puVar9;
          }
          else if ((iVar19 < 0) && (iVar18 = iVar19 + 8, iVar18 < 1)) {
            uVar12 = (ulong)*(uint *)(lVar1 + iVar19);
          }
          else {
            uVar12 = (ulong)(uint)*puVar16;
            puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
          }
          uVar10 = uVar12 & 0xffff;
          if (!bVar21) {
            uVar10 = uVar12;
          }
          uVar5 = uVar6;
          if (bVar3) {
            uVar5 = uVar24;
          }
          if (uVar5 == 0) {
            uVar5 = 1;
            pcVar26 = (char *)local_4;
            uVar6 = 0;
            if (uVar10 == 0) goto LAB_00291a6c;
          }
          else {
            if (299 < uVar5) {
              uVar5 = 299;
            }
            if (uVar10 == 0) {
              pcVar26 = (char *)local_4;
              uVar6 = 0;
              goto LAB_00291a64;
            }
          }
          pbVar23 = local_4;
          uVar27 = 0;
          while( true ) {
            pcVar26 = (char *)(pbVar23 + -1);
            iVar19 = ((uint)uVar10 & 7) + 0x30;
            pbVar23[-1] = (byte)iVar19;
            uVar6 = uVar27 + 1;
            uVar10 = uVar10 >> 3;
            if (uVar10 == 0) break;
            pbVar23 = (byte *)pcVar26;
            uVar27 = uVar6;
          }
          if (((cVar7 != '\0') && (uVar6 != 0)) && (iVar19 != 0x30)) {
            uVar6 = uVar27 + 2;
            pbVar23[-2] = 0x30;
            pcVar26 = (char *)(pbVar23 + -2);
          }
LAB_00291a64:
          if (uVar5 <= uVar6) goto LAB_00291f0c;
LAB_00291a6c:
          pbVar23 = (byte *)(pcVar26 + ~(ulong)((uVar5 - 1) - uVar6));
          do {
            pcVar26 = pcVar26 + -1;
            *pcVar26 = 0x30;
          } while (pbVar23 != (byte *)pcVar26);
          goto LAB_00291950;
        }
        if (uVar27 == 0x75) {
          if (bVar20) {
            puVar9 = puVar16;
            if (iVar19 < 0) {
              iVar18 = iVar19 + 8;
              if (iVar18 < 1) {
                puVar9 = (ulong *)(lVar1 + iVar19);
              }
              else {
                puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
              }
            }
            else {
              puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
            }
            uVar10 = *puVar9;
          }
          else if (iVar19 < 0) {
            iVar18 = iVar19 + 8;
            if (iVar18 < 1) {
              uVar10 = (ulong)*(uint *)(lVar1 + iVar19);
            }
            else {
              uVar10 = (ulong)(uint)*puVar16;
              puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
            }
          }
          else {
            uVar10 = (ulong)(uint)*puVar16;
            puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
          }
          bVar11 = 0;
          if (bVar21) {
            uVar10 = uVar10 & 0xffff;
          }
          goto LAB_00291cf0;
        }
        if (uVar27 == 0x78) {
          pcVar13 = "0123456789abcdef";
          goto LAB_00291ae8;
        }
        if (uVar27 != 0x73) goto LAB_002918d8;
        puVar9 = puVar16;
        if (iVar19 < 0) {
          iVar18 = iVar19 + 8;
          if (iVar18 < 1) {
            puVar9 = (ulong *)(lVar1 + iVar19);
          }
          else {
            puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
        }
        pcVar26 = (char *)*puVar9;
        if ((byte *)pcVar26 == (byte *)0x0) {
          uVar5 = 8;
          pcVar26 = s_<<NULL>>_004f0c38;
          goto LAB_00291854;
        }
        if (cVar7 == '\x01') {
          uVar5 = (uint)(byte)*pcVar26;
          pcVar26 = pcVar26 + 1;
          goto LAB_00291854;
        }
        if (cVar7 == '\0') {
          if (*pcVar26 != 0) {
            uVar10 = 0;
            do {
              uVar5 = (int)uVar10 + 1;
              uVar10 = (ulong)uVar5;
            } while (pcVar26[uVar10] != 0);
            goto LAB_00291854;
          }
          goto LAB_00291ef8;
        }
        if (cVar7 != '\x02') {
          uVar5 = 0;
          goto LAB_00291854;
        }
        bVar11 = *pcVar26;
        if (bVar11 == 0) {
          local_130 = 0x2e;
          uVar10 = 299;
          bVar11 = *pcVar26;
          pbVar23 = abStack_12f;
          if (bVar11 == 0) goto LAB_0029184c;
        }
        else {
          uVar10 = 300;
          pbVar23 = &local_130;
        }
        if (0x3f < bVar11) goto LAB_00291f68;
        if (abStack_32 <= pbVar23 + bVar11) goto LAB_00291fb8;
        pbVar15 = local_4 + -(long)pbVar23;
        goto LAB_002917bc;
      }
      bVar20 = true;
      uVar12 = 0x10;
      pcVar13 = "0123456789ABCDEF";
      bVar17 = true;
LAB_00291ae8:
      uVar6 = (uint)uVar12;
      if (bVar20) {
        if ((iVar19 < 0) && (iVar18 = iVar19 + 8, iVar18 < 1)) {
          puVar9 = (ulong *)(lVar1 + iVar19);
        }
        else {
          puVar9 = puVar16;
          puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
        }
        uVar12 = *puVar9;
      }
      else if ((iVar19 < 0) && (iVar18 = iVar19 + 8, iVar18 < 1)) {
        uVar12 = (ulong)*(uint *)(lVar1 + iVar19);
      }
      else {
        uVar12 = (ulong)(uint)*puVar16;
        puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
      }
      uVar10 = uVar12 & 0xffff;
      if (!bVar21) {
        uVar10 = uVar12;
      }
      if (bVar17) {
LAB_00291c98:
        if (299 < uVar6) {
          uVar6 = 299;
        }
        if (uVar10 == 0) {
          pcVar26 = (char *)local_4;
          uVar5 = 0;
          goto LAB_00291b70;
        }
      }
      else {
        if ((bVar3) && (uVar6 = uVar24 - 2, cVar7 == '\0')) {
          uVar6 = uVar24;
        }
        if (uVar6 != 0) goto LAB_00291c98;
        uVar6 = 1;
        pcVar26 = (char *)local_4;
        uVar5 = 0;
        if (uVar10 == 0) goto LAB_00291b78;
      }
      pcVar26 = (char *)local_4;
      uVar5 = 0;
      do {
        uVar12 = uVar10 & 0xf;
        uVar5 = uVar5 + 1;
        uVar10 = uVar10 >> 4;
        pcVar26 = pcVar26 + -1;
        *pcVar26 = pcVar13[uVar12];
      } while (uVar10 != 0);
LAB_00291b70:
      if (uVar5 < uVar6) {
LAB_00291b78:
        pbVar23 = (byte *)(pcVar26 + ~(ulong)((uVar6 - 1) - uVar5));
        do {
          pcVar26 = pcVar26 + -1;
          *pcVar26 = 0x30;
          uVar5 = uVar6;
        } while ((byte *)pcVar26 != pbVar23);
      }
      if (cVar7 != '\0') {
        pcVar26[-1] = (byte)uVar27;
        uVar5 = uVar5 + 2;
        pcVar26[-2] = 0x30;
        pcVar26 = pcVar26 + -2;
      }
      goto LAB_00291950;
    }
    if (uVar27 == 0x61) {
      puVar9 = puVar16;
      if (iVar19 < 0) {
        iVar18 = iVar19 + 8;
        if (iVar18 < 1) {
          puVar9 = (ulong *)(lVar1 + iVar19);
        }
        else {
          puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
        }
      }
      else {
        puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
      }
      piVar22 = (int *)*puVar9;
      if (piVar22 == (int *)0x0) {
        pcVar26 = (char *)0x4f0c48;
        uVar5 = 8;
        goto LAB_00291950;
      }
      if (cVar7 == '\0') {
        if (uVar6 == 6) {
          uVar5 = mDNS_snprintf(&local_130,300,"%02X:%02X:%02X:%02X:%02X:%02X",(char)*piVar22,
                                *(undefined1 *)((long)piVar22 + 1),
                                *(undefined1 *)((long)piVar22 + 2),
                                *(undefined1 *)((long)piVar22 + 3),(char)piVar22[1],
                                *(undefined1 *)((long)piVar22 + 5));
          goto LAB_00291950;
        }
        if (uVar6 != 0x10) {
          if (uVar6 == 4) goto LAB_00292380;
          uVar5 = mDNS_snprintf(&local_130,300,"%s",
                                "<< ERROR: Must specify address size (i.e. %.4a=IPv4, %.6a=Ethernet, %.16a=IPv6) >>"
                               );
          goto LAB_00291950;
        }
      }
      else {
        if (*piVar22 == 4) {
          piVar22 = piVar22 + 1;
LAB_00292380:
          uVar5 = mDNS_snprintf(&local_130,300,"%d.%d.%d.%d",(char)*piVar22,
                                *(undefined1 *)((long)piVar22 + 1),
                                *(undefined1 *)((long)piVar22 + 2),
                                *(undefined1 *)((long)piVar22 + 3));
          goto LAB_00291950;
        }
        if (*piVar22 != 6) {
          uVar5 = mDNS_snprintf(&local_130,300,&DAT_0040a998);
          goto LAB_00291950;
        }
        piVar22 = piVar22 + 1;
      }
      uVar5 = mDNS_snprintf(&local_130,300,
                            "%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X:%02X%02X"
                            ,(char)*piVar22,*(undefined1 *)((long)piVar22 + 1),
                            *(undefined1 *)((long)piVar22 + 2),*(undefined1 *)((long)piVar22 + 3),
                            (char)piVar22[1],*(undefined1 *)((long)piVar22 + 5),
                            *(undefined1 *)((long)piVar22 + 6),*(undefined1 *)((long)piVar22 + 7),
                            (char)piVar22[2],*(undefined1 *)((long)piVar22 + 9),
                            *(undefined1 *)((long)piVar22 + 10),*(undefined1 *)((long)piVar22 + 0xb)
                            ,(char)piVar22[3],*(undefined1 *)((long)piVar22 + 0xd),
                            *(undefined1 *)((long)piVar22 + 0xe),
                            *(undefined1 *)((long)piVar22 + 0xf));
      goto LAB_00291950;
    }
    if (0x61 < uVar27) {
      if (uVar27 != 100) {
        if (uVar27 == 0x68) goto LAB_00291ad0;
        if (uVar27 != 99) {
LAB_002918d8:
          uVar5 = mDNS_snprintf(&local_130,300,"<<UNKNOWN FORMAT CONVERSION CODE %%%c>>",uVar27);
          goto LAB_00291938;
        }
        puVar9 = puVar16;
        if (iVar19 < 0) {
          iVar18 = iVar19 + 8;
          if (iVar18 < 1) {
            puVar9 = (ulong *)(lVar1 + iVar19);
          }
          else {
            puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
          }
        }
        else {
          puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
        }
        local_5 = (byte)*puVar9;
        uVar5 = 1;
        pcVar26 = (char *)&local_5;
        goto LAB_00291950;
      }
      break;
    }
    if (uVar27 != 0x4c) {
      if (uVar27 == 0x58) {
        pcVar13 = "0123456789ABCDEF";
        goto LAB_00291ae8;
      }
      if (uVar27 != 0x25) goto LAB_002918d8;
      uVar5 = 0;
      pcVar26 = (char *)local_4;
LAB_00291938:
      *param_1 = (byte)uVar27;
      uVar25 = uVar25 + 1;
      param_1 = param_1 + 1;
      if (uVar2 <= uVar25) goto LAB_002915ac;
      goto LAB_00291950;
    }
LAB_00291bcc:
    pbVar23 = param_3 + 1;
    bVar20 = true;
    param_3 = param_3 + 1;
    uVar27 = (uint)*pbVar23;
  }
  if (bVar20) {
    if ((iVar19 < 0) && (iVar18 = iVar19 + 8, iVar18 < 1)) {
      puVar9 = (ulong *)(lVar1 + iVar19);
    }
    else {
      puVar9 = puVar16;
      puVar16 = (ulong *)((long)puVar16 + 0xfU & 0xfffffffffffffff8);
    }
    uVar14 = *puVar9;
  }
  else if ((iVar19 < 0) && (iVar18 = iVar19 + 8, iVar18 < 1)) {
    uVar14 = (ulong)*(int *)(lVar1 + iVar19);
  }
  else {
    uVar14 = (ulong)(int)(uint)*puVar16;
    puVar16 = (ulong *)((long)puVar16 + 0xbU & 0xfffffffffffffff8);
  }
  uVar10 = (long)(short)uVar14;
  if (!bVar21) {
    uVar10 = uVar14;
  }
  if ((long)uVar10 < 0) {
    uVar10 = -uVar10;
    bVar11 = 0x2d;
  }
LAB_00291cf0:
  if (bVar3) {
    uVar12 = (ulong)(uVar24 - (bVar11 != 0));
  }
  uVar27 = (uint)uVar12;
  if (uVar27 == 0) {
    uVar27 = 1;
    pcVar26 = (char *)local_4;
    uVar5 = 0;
    if (uVar10 != 0) goto LAB_00291d14;
LAB_00291d54:
    pbVar23 = (byte *)(pcVar26 + ~(ulong)((uVar27 - 1) - uVar5));
    do {
      pcVar26 = pcVar26 + -1;
      *pcVar26 = 0x30;
      uVar5 = uVar27;
    } while (pbVar23 != (byte *)pcVar26);
  }
  else {
    if (299 < uVar27) {
      uVar27 = 299;
    }
    if (uVar10 == 0) {
      pcVar26 = (char *)local_4;
      uVar5 = 0;
    }
    else {
LAB_00291d14:
      pcVar26 = (char *)local_4;
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        uVar12 = uVar10 / 10;
        pcVar26 = pcVar26 + -1;
        *pcVar26 = (char)uVar10 + (char)uVar12 * -10 + 0x30;
        uVar10 = uVar12;
      } while (uVar12 != 0);
    }
    if (uVar5 < uVar27) goto LAB_00291d54;
  }
  if (bVar11 != 0) {
    pcVar26[-1] = bVar11;
    uVar5 = uVar5 + 1;
    pcVar26 = pcVar26 + -1;
  }
  goto LAB_00291950;
  while( true ) {
    if (0x3f < bVar11) goto LAB_00291f68;
    if (abStack_32 <= pbVar23 + bVar11) break;
LAB_002917bc:
    ConvertDomainLabelToCString_withescape(pcVar26,auStack_230,0x5c);
    uVar10 = mDNS_snprintf(pbVar23,(ulong)pbVar15 & 0xffffffff,&DAT_0040aa88,auStack_230);
    pbVar23 = pbVar23 + (uVar10 & 0xffffffff);
    pcVar26 = pcVar26 + (ulong)(byte)*pcVar26 + 1;
    pbVar15 = local_4 + -(long)pbVar23;
    uVar10 = (ulong)pbVar15 & 0xffffffff;
    bVar11 = *pcVar26;
    if (bVar11 == 0) goto LAB_0029184c;
  }
LAB_00291fb8:
  uVar10 = mDNS_snprintf(pbVar23,uVar10,"<<NAME TOO LONG>>");
LAB_00291f94:
  pbVar23 = pbVar23 + (uVar10 & 0xffffffff);
LAB_0029184c:
  uVar5 = (int)pbVar23 - (int)&local_130;
  pcVar26 = (char *)&local_130;
LAB_00291854:
  if ((bVar17) && (uVar6 < uVar5)) {
    if (uVar6 == 0) {
LAB_00291ef8:
      uVar5 = 0;
    }
    else if ((pcVar26[uVar12] & 0xc0U) == 0x80) {
      pbVar23 = (byte *)(pcVar26 + (uVar6 - 1));
      do {
        uVar5 = (int)uVar12 - 1;
        uVar12 = (ulong)uVar5;
        if (uVar5 == 0) break;
        bVar11 = *pbVar23;
        pbVar23 = pbVar23 + -1;
      } while ((bVar11 & 0xc0) == 0x80);
    }
    else {
LAB_00291f0c:
      uVar5 = uVar6;
    }
  }
LAB_00291950:
  if ((uVar5 < uVar24) && (!bVar4)) {
    iVar19 = uVar24 + uVar25;
    pbVar23 = param_1;
    do {
      param_1 = pbVar23 + 1;
      *pbVar23 = 0x20;
      uVar25 = uVar25 + 1;
      uVar24 = uVar24 - 1;
      uVar6 = uVar25;
      if (uVar2 <= uVar25) goto LAB_002919a8;
      pbVar23 = param_1;
    } while (uVar25 != iVar19 - uVar5);
  }
  uVar27 = uVar2 - uVar25;
  if (uVar27 < uVar5) {
    if (uVar27 == 0) {
      uVar5 = 0;
      goto LAB_00291c0c;
    }
    uVar5 = uVar27;
    if ((pcVar26[uVar27] & 0xc0U) == 0x80) {
      pbVar23 = (byte *)(pcVar26 + (uVar27 - 1));
      do {
        uVar5 = uVar5 - 1;
        if (uVar5 == 0) goto LAB_00291c0c;
        bVar11 = *pbVar23;
        pbVar23 = pbVar23 + -1;
      } while ((bVar11 & 0xc0) == 0x80);
      goto LAB_00291bf0;
    }
    uVar25 = uVar2;
  }
  else {
    if (uVar5 == 0) goto LAB_00291c0c;
LAB_00291bf0:
    uVar25 = uVar25 + uVar5;
  }
  lVar8 = 0;
  pbVar23 = param_1;
  do {
    pbVar15 = (byte *)(pcVar26 + lVar8);
    lVar8 = lVar8 + 1;
    param_1 = pbVar23 + 1;
    *pbVar23 = *pbVar15;
    pbVar23 = param_1;
  } while ((uint)lVar8 < uVar5);
LAB_00291c0c:
  if (uVar2 <= uVar25) goto LAB_002915ac;
  uVar27 = uVar25;
  if (uVar5 < uVar24) {
    *param_1 = 0x20;
    uVar6 = uVar25 + 1;
    param_1 = param_1 + 1;
    if (uVar2 <= uVar6) {
LAB_002919a8:
      uVar25 = uVar6;
      goto LAB_002915ac;
    }
    uVar27 = (uVar24 + uVar25) - uVar5;
    uVar25 = uVar6;
    while( true ) {
      bVar4 = uVar27 == uVar25;
      uVar25 = uVar25 + 1;
      if (bVar4) break;
      pbVar23 = param_1 + 1;
      *param_1 = 0x20;
      param_1 = pbVar23;
      if (uVar2 <= uVar25) goto LAB_002915ac;
    }
  }
LAB_00291518:
  uVar25 = uVar27;
  bVar11 = param_3[1];
  param_3 = param_3 + 1;
  if (bVar11 == 0) goto LAB_002915ac;
  goto LAB_00291524;
LAB_00291f68:
  uVar10 = mDNS_snprintf(pbVar23,uVar10,"<<INVALID LABEL LENGTH %u>>");
  goto LAB_00291f94;
LAB_00291ad0:
  uVar27 = (uint)param_3[1];
  bVar21 = true;
  param_3 = param_3 + 1;
  goto LAB_002916cc;
}

