// 功能：功能未能确认；检查 bVar26 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0044d1cc
// address: 0x44d1cc
// body: available
// range: 0x44d1cc-0x44dc83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0044d1cc(long param_1,undefined1 *param_2,uint param_3,int param_4)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  byte bVar7;
  uint uVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  char *pcVar17;
  byte *pbVar18;
  char *extraout_x9;
  byte *pbVar19;
  ushort uVar20;
  uint uVar21;
  uint uVar22;
  code *pcVar23;
  uint uVar24;
  byte *pbVar25;
  byte bVar26;
  char *local_c8;
  char *local_b0;
  
  if (((param_3 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
     ((undefined1 *)(*(ulong *)(param_1 + 0x80) - 4) < param_2)) {
LAB_0044d9b4:
                    /* WARNING: Could not recover jumptable at 0x0044d9e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x98))(param_1,&UNK_004967c0);
    return;
  }
  uVar1 = (uint)CONCAT11(*param_2,param_2[1]);
  if (param_3 < CONCAT11(*param_2,param_2[1])) {
    uVar1 = param_3;
  }
  uVar12 = 6;
  if (param_4 == 0) {
    uVar12 = 4;
  }
  (**(code **)(param_1 + 0x98))
            (param_1,"OLSRv%i, seq 0x%04x, length %u",uVar12,CONCAT11(param_2[2],param_2[3]),uVar1);
  if (0 < *(int *)(param_1 + 0x28)) {
    uVar10 = 0x10;
    if (param_4 == 0) {
      uVar10 = 4;
    }
    for (pbVar19 = param_2 + 4; pbVar19 < param_2 + uVar1; pbVar19 = pbVar19 + uVar20) {
      uVar13 = *(ulong *)(param_1 + 0x80);
      if (param_4 == 0) {
        if ((uVar13 < 0xc) || ((byte *)(uVar13 - 0xc) < pbVar19)) goto LAB_0044d9b4;
        bVar26 = *pbVar19;
        uVar20 = CONCAT11(pbVar19[2],pbVar19[3]);
        uVar22 = (uint)uVar20;
        if (bVar26 == 0 || uVar22 == 0) {
          return;
        }
        pcVar23 = *(code **)(param_1 + 0x98);
        uVar14 = FUN_0046c6ac(&DAT_00496458,"Unknown",bVar26);
        uVar15 = FUN_00410814(param_1,pbVar19 + 4);
        pcVar17 = "";
        if (uVar22 < 0xc || uVar1 < uVar22) {
          pcVar17 = " (invalid)";
        }
        (*pcVar23)(((double)(pbVar19[1] >> 4) * 0.0625 + 1.0) * 0.0625 *
                   (double)(1 << (ulong)(pbVar19[1] & 0xf)),param_1,
                   "\n\t%s Message (%#04x), originator %s, ttl %u, hop %u\n\t  vtime %.3fs, msg-seq 0x%04x, length %u%s"
                   ,uVar14,bVar26,uVar15,pbVar19[8],pbVar19[9],CONCAT11(pbVar19[10],pbVar19[0xb]),
                   uVar22,pcVar17);
        if (uVar22 < 0xc || uVar1 < uVar22) {
          return;
        }
        uVar22 = uVar22 - 0xc;
        pbVar18 = pbVar19 + 0xc;
        if (bVar26 == 4) {
          uVar21 = 0;
          (**(code **)(param_1 + 0x98))(param_1,"\n\t  Advertised networks (total %u)",uVar22 >> 3);
          for (; 7 < uVar22; uVar22 = uVar22 - 8) {
            pcVar23 = *(code **)(param_1 + 0x98);
            if ((*(ulong *)(param_1 + 0x80) < 8) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 8) < pbVar18)) goto LAB_0044d9b4;
            if ((*pbVar18 == 0) &&
               ((((pbVar18[1] == 0 && (pbVar18[2] == 0)) && (pbVar18[3] == 0)) &&
                ((pbVar18[4] == 0 && (bVar26 = pbVar18[5], bVar26 != 0)))))) {
              pcVar17 = ", ";
              if (uVar21 == 0) {
                pcVar17 = "\n\t    ";
              }
              pcVar2 = "";
              if ((bVar26 & 1) != 0) {
                pcVar2 = " LINKSPEED";
              }
              pcVar3 = "";
              if ((bVar26 & 2) != 0) {
                pcVar3 = " IPV4";
              }
              pcVar4 = "";
              if ((bVar26 & 4) != 0) {
                pcVar4 = " IPV4-NAT";
              }
              pcVar5 = "";
              if ((bVar26 & 8) != 0) {
                pcVar5 = " IPV6";
              }
              pcVar6 = "";
              if ((bVar26 & 0x10) != 0) {
                pcVar6 = " IPv6-PREFIX";
              }
              if ((bVar26 & 1) != 0) {
                FUN_004048fc(pbVar18[6],"ocol 0x%x, ",bVar26 & 1,pcVar2,pcVar3,pcVar4,pcVar5,pcVar6)
                ;
                FUN_004048fc(pbVar18[7]);
                pcVar17 = extraout_x9;
              }
              (*pcVar23)(param_1,"%sSmart-Gateway:%s%s%s%s%s %u/%u",pcVar17);
            }
            else {
              pcVar17 = ", ";
              if (uVar21 == 0) {
                pcVar17 = "\n\t    ";
              }
              uVar14 = FUN_00410814(param_1,pbVar18);
              uVar24 = (*(uint *)(pbVar18 + 4) & 0xff00ff00) >> 8 |
                       (*(uint *)(pbVar18 + 4) & 0xff00ff) << 8;
              uVar12 = FUN_0046c748(uVar24 >> 0x10 | uVar24 << 0x10);
              (*pcVar23)(param_1,"%s%s/%u",pcVar17,uVar14,uVar12);
            }
            pbVar18 = pbVar18 + 8;
            uVar21 = uVar21 + 1 & 3;
          }
        }
        else {
          if (4 < bVar26) goto LAB_0044d588;
          if (bVar26 == 2) goto LAB_0044d954;
          if (bVar26 < 3) goto LAB_0044d41c;
          uVar13 = 4;
LAB_0044da3c:
          for (; uVar13 <= uVar22; uVar22 = uVar22 - (int)uVar13) {
            pcVar23 = *(code **)(param_1 + 0x98);
            if ((*(ulong *)(param_1 + 0x80) < uVar13) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - uVar13) < pbVar18)) goto LAB_0044d9b4;
            if (param_4 == 0) {
              uVar14 = FUN_00410814(param_1,pbVar18);
            }
            else {
              uVar14 = FUN_00411038();
            }
            pbVar18 = pbVar18 + uVar13;
            (*pcVar23)(param_1,"\n\t  interface address %s",uVar14);
          }
        }
      }
      else {
        if ((uVar13 < 0x18) || ((byte *)(uVar13 - 0x18) < pbVar19)) goto LAB_0044d9b4;
        bVar26 = *pbVar19;
        uVar20 = CONCAT11(pbVar19[2],pbVar19[3]);
        uVar22 = (uint)uVar20;
        if (bVar26 == 0 || uVar22 == 0) {
          return;
        }
        pcVar23 = *(code **)(param_1 + 0x98);
        uVar14 = FUN_0046c6ac(&DAT_00496458,"Unknown",bVar26);
        uVar15 = FUN_00411038(param_1,pbVar19 + 4);
        pcVar17 = "";
        if (uVar22 < 0x18 || uVar1 < uVar22) {
          pcVar17 = " (invalid)";
        }
        (*pcVar23)(((double)(pbVar19[1] >> 4) * 0.0625 + 1.0) * 0.0625 *
                   (double)(1 << (ulong)(pbVar19[1] & 0xf)),param_1,
                   "\n\t%s Message (%#04x), originator %s, ttl %u, hop %u\n\t  vtime %.3fs, msg-seq 0x%04x, length %u%s"
                   ,uVar14,bVar26,uVar15,pbVar19[0x14],pbVar19[0x15],
                   CONCAT11(pbVar19[0x16],pbVar19[0x17]),uVar22,pcVar17);
        if (uVar22 < 0x18 || uVar1 < uVar22) {
          return;
        }
        uVar22 = uVar22 - 0x18;
        pbVar18 = pbVar19 + 0x18;
        if (bVar26 == 4) {
          (**(code **)(param_1 + 0x98))(param_1,"\n\t  Advertised networks (total %u)",uVar22 >> 5);
          for (; 0x1f < uVar22; uVar22 = uVar22 - 0x20) {
            pcVar23 = *(code **)(param_1 + 0x98);
            if ((*(ulong *)(param_1 + 0x80) < 0x20) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 0x20) < pbVar18)) goto LAB_0044d9b4;
            uVar14 = FUN_00411038(param_1,pbVar18);
            uVar12 = FUN_0046c7a8(pbVar18 + 0x10);
            pbVar18 = pbVar18 + 0x20;
            (*pcVar23)(param_1,"\n\t    #%i: %s/%u",0,uVar14,uVar12);
          }
        }
        else if (bVar26 < 5) {
          if (bVar26 == 2) {
LAB_0044d954:
            if (((uVar22 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar18)) goto LAB_0044d9b4;
            (**(code **)(param_1 + 0x98))
                      (param_1,"\n\t    advertised neighbor seq 0x%04x",
                       CONCAT11(*pbVar18,pbVar18[1]));
            if (bVar26 == 2) {
              iVar11 = FUN_0044d040();
            }
            else if (param_4 == 0) {
              iVar11 = FUN_0044d0f0(param_1,pbVar18 + 4,uVar22 - 4);
            }
            else {
              iVar11 = FUN_0044cf64();
            }
            if (iVar11 == -1) goto LAB_0044d9b4;
          }
          else {
            if (2 < bVar26) {
              uVar13 = 0x10;
              goto LAB_0044da3c;
            }
LAB_0044d41c:
            bVar9 = bVar26 == 1;
            bVar26 = 1;
            if (bVar9) goto LAB_0044d78c;
LAB_0044d424:
            FUN_0046c5d8(param_1,pbVar18,"\n\t    ",uVar22);
          }
        }
        else {
LAB_0044d588:
          if (bVar26 == 0xc9) {
LAB_0044d78c:
            if (((uVar22 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar18)) goto LAB_0044d9b4;
            pbVar25 = pbVar18 + 4;
            (**(code **)(param_1 + 0x98))
                      (((double)(pbVar18[2] >> 4) * 0.0625 + 1.0) * 0.0625 *
                       (double)(1 << (ulong)(pbVar18[2] & 0xf)),param_1,
                       "\n\t  hello-time %.3fs, MPR willingness %u",pbVar18[3]);
            for (uVar22 = uVar22 - 4; 3 < uVar22; uVar22 = uVar22 - uVar21) {
              pcVar23 = *(code **)(param_1 + 0x98);
              if ((*(ulong *)(param_1 + 0x80) < 4) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar25)) goto LAB_0044d9b4;
              bVar7 = *pbVar25;
              uVar21 = (uint)CONCAT11(pbVar25[2],pbVar25[3]);
              uVar14 = FUN_0046c6ac(&DAT_004964e8,"Unknown",bVar7 & 3);
              uVar15 = FUN_0046c6ac(&DAT_00496538,"Unknown",bVar7 >> 2);
              pcVar17 = "";
              if (uVar22 < uVar21 || uVar21 < 4) {
                pcVar17 = " (invalid)";
              }
              (*pcVar23)(param_1,"\n\t    link-type %s, neighbor-type %s, len %u%s",uVar14,uVar15,
                         uVar21,pcVar17);
              if (uVar22 < uVar21 || uVar21 < 4) break;
              pbVar25 = pbVar25 + 4;
              uVar13 = (ulong)(uVar21 - 4);
              if ((*(ulong *)(param_1 + 0x80) < uVar13) ||
                 ((byte *)(*(ulong *)(param_1 + 0x80) - uVar13) < pbVar25)) goto LAB_0044d9b4;
              if (bVar26 == 1) {
                iVar11 = FUN_0044d040();
              }
              else if (param_4 == 0) {
                iVar11 = FUN_0044d0f0(param_1,pbVar25,uVar13);
              }
              else {
                iVar11 = FUN_0044cf64();
              }
              if (iVar11 == -1) goto LAB_0044d9b4;
              pbVar25 = pbVar25 + uVar13;
            }
          }
          else {
            if (bVar26 == 0xca) goto LAB_0044d954;
            if (bVar26 != 0x82) goto LAB_0044d424;
            if (((uVar22 < 4) || (*(ulong *)(param_1 + 0x80) < 4)) ||
               ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar18)) goto LAB_0044d9b4;
            uVar21 = (uint)CONCAT11(pbVar18[2],pbVar18[3]);
            bVar9 = (uVar10 + 4) * uVar21 <= uVar22;
            pcVar17 = "";
            if (uVar21 == 0 || !bVar9) {
              pcVar17 = " (invalid)";
            }
            (**(code **)(param_1 + 0x98))
                      (param_1,"\n\t  Version %u, Entries %u%s",CONCAT11(*pbVar18,pbVar18[1]),uVar21
                       ,pcVar17);
            if (uVar21 != 0 && bVar9) {
              pbVar18 = pbVar18 + 4;
              uVar24 = 0;
              local_c8 = "";
              local_b0 = " (invalid)";
              for (uVar22 = uVar22 - 4; (uVar24 < uVar21 && (3 < uVar22)); uVar22 = uVar22 - uVar16)
              {
                if ((*(ulong *)(param_1 + 0x80) < 4) ||
                   ((byte *)(*(ulong *)(param_1 + 0x80) - 4) < pbVar18)) goto LAB_0044d9b4;
                bVar26 = pbVar18[3];
                pbVar25 = pbVar18 + 4;
                uVar8 = (uint)CONCAT11(pbVar18[2],bVar26);
                uVar22 = uVar22 - 4;
                if (uVar8 == 0) {
                  uVar16 = 0;
LAB_0044dc6c:
                  bVar9 = false;
                  pcVar17 = local_b0;
                }
                else {
                  uVar16 = uVar8;
                  if (uVar22 < uVar8 + uVar10) goto LAB_0044dc6c;
                  bVar9 = true;
                  pcVar17 = local_c8;
                }
                (**(code **)(param_1 + 0x98))
                          (param_1,"\n\t    #%u: type %#06x, length %u%s",uVar24,
                           CONCAT11(*pbVar18,pbVar18[1]),uVar16,pcVar17);
                if (!bVar9) break;
                iVar11 = 4 - (uVar8 & 3);
                if ((bVar26 & 3) == 0) {
                  iVar11 = 0;
                }
                uVar16 = uVar8 + uVar10 + iVar11;
                pcVar23 = *(code **)(param_1 + 0x98);
                uVar13 = (ulong)uVar16;
                if (((uVar22 < uVar16) || (*(ulong *)(param_1 + 0x80) < uVar13)) ||
                   ((byte *)(*(ulong *)(param_1 + 0x80) - uVar13) < pbVar25)) goto LAB_0044d9b4;
                if (param_4 == 0) {
                  uVar14 = FUN_00410814(param_1,pbVar25);
                }
                else {
                  uVar14 = FUN_00411038();
                }
                uVar24 = uVar24 + 1;
                (*pcVar23)(param_1,", address %s, name \"",uVar14);
                FUN_0046c14c(param_1,pbVar25 + uVar10,uVar8,0);
                (**(code **)(param_1 + 0x98))(param_1,&DAT_004833f3);
                pbVar18 = pbVar25 + uVar13;
              }
            }
          }
        }
      }
    }
  }
  return;
}

