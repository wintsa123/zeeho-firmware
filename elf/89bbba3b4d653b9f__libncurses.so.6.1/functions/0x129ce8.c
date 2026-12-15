// 功能：功能未能确认；可见对 strlen、_nc_tparm_analyze 的调用。
// rea decompile_all
// name: FUN_00129ce8
// address: 0x129ce8
// body: available
// range: 0x129ce8-0x12a3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00129ce8(int param_1,byte *param_2,undefined8 *param_3)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  size_t sVar11;
  byte *pbVar12;
  char *pcVar13;
  char *__s;
  ushort **ppuVar14;
  size_t sVar15;
  ulong uVar16;
  long lVar17;
  byte *pbVar18;
  uint uVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  long *plVar23;
  undefined1 auVar24 [16];
  int local_a8;
  int local_98;
  int local_94;
  long local_90 [9];
  long local_48 [9];
  
  local_98 = 0;
  iVar10 = *(int *)(param_3 + 3);
  plVar20 = (long *)*param_3;
  lVar21 = param_3[1];
  if (param_2 != (byte *)0x0) {
    DAT_0014acb8 = 0;
    sVar11 = strlen((char *)param_2);
    iVar6 = _nc_tparm_analyze(param_2,local_90,&local_98);
    if (DAT_0014acc0 != (char *)0x0) {
      if (9 < iVar6) {
        iVar6 = 9;
      }
      if (9 < local_98) {
        local_98 = 9;
      }
      lVar17 = 0;
      iVar2 = local_98;
      if (local_98 < iVar6) {
        iVar2 = iVar6;
      }
      for (; (int)lVar17 < iVar2; lVar17 = lVar17 + 1) {
        if (local_90[lVar17] == 0) {
          if (param_1 == 0) {
            plVar23 = plVar20;
            if (iVar10 < 0) {
              iVar7 = iVar10 + 8;
              if (iVar7 < 1) {
                plVar23 = (long *)(lVar21 + iVar10);
                iVar10 = iVar7;
              }
              else {
                plVar20 = (long *)((long)plVar20 + 0xbU & 0xfffffffffffffff8);
                iVar10 = iVar7;
              }
            }
            else {
              plVar20 = (long *)((long)plVar20 + 0xbU & 0xfffffffffffffff8);
            }
            lVar22 = (long)(int)*plVar23;
          }
          else {
            plVar23 = plVar20;
            if (iVar10 < 0) {
              iVar7 = iVar10 + 8;
              if (iVar7 < 1) {
                plVar23 = (long *)(lVar21 + iVar10);
                iVar10 = iVar7;
              }
              else {
                plVar20 = (long *)((long)plVar20 + 0xfU & 0xfffffffffffffff8);
                iVar10 = iVar7;
              }
            }
            else {
              plVar20 = (long *)((long)plVar20 + 0xfU & 0xfffffffffffffff8);
            }
            lVar22 = *plVar23;
          }
          local_48[lVar17] = lVar22;
        }
        else {
          plVar23 = plVar20;
          if (iVar10 < 0) {
            iVar7 = iVar10 + 8;
            if (iVar7 < 1) {
              plVar23 = (long *)(lVar21 + iVar10);
            }
            else {
              plVar20 = (long *)((long)plVar20 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            plVar20 = (long *)((long)plVar20 + 0xfU & 0xfffffffffffffff8);
            iVar7 = iVar10;
          }
          lVar22 = *plVar23;
          local_48[lVar17] = 0;
          local_90[lVar17] = lVar22;
          iVar10 = iVar7;
        }
      }
      DAT_0014aca0 = 0;
      if (local_98 == 0) {
        plVar20 = local_48;
        for (lVar21 = (long)(iVar6 + -1); -1 < (int)lVar21; lVar21 = lVar21 + -1) {
          if (local_90[lVar21] == 0) {
            FUN_001298e0((int)plVar20[lVar21]);
          }
          else {
            FUN_001299d0();
          }
        }
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      bVar3 = false;
      for (pbVar12 = param_2; local_a8 = (int)sVar11, (long)pbVar12 - (long)param_2 < (long)local_a8
          ; pbVar12 = pbVar12 + 1) {
        uVar16 = (ulong)*pbVar12;
        if (*pbVar12 != 0x25) goto LAB_0012a3b8;
        DAT_0014ab58 = pbVar12;
        pbVar12 = (byte *)FUN_00129674(pbVar12 + 1,DAT_0014acc0,&local_94);
        pcVar13 = DAT_0014acc0;
        switch(*pbVar12) {
        case 0x21:
          iVar10 = FUN_00129928();
          bVar5 = iVar10 == 0;
          goto LAB_0012a218;
        default:
          goto switchD_00129f24_caseD_22;
        case 0x25:
          uVar16 = 0x25;
          goto LAB_0012a3b8;
        case 0x26:
          auVar24 = FUN_00129928();
          uVar19 = auVar24._0_4_;
          uVar9 = FUN_00129928(auVar24._0_8_,auVar24._8_8_,auVar24._0_8_ & 0xffffffff);
          sVar15 = (size_t)(uVar19 & uVar9);
          break;
        case 0x27:
          pbVar18 = pbVar12 + 1;
          pbVar12 = pbVar12 + 2;
          FUN_001298e0(*pbVar18);
          goto switchD_00129f24_caseD_22;
        case 0x2a:
          auVar24 = FUN_00129928();
          iVar6 = auVar24._0_4_;
          iVar10 = FUN_00129928(auVar24._0_8_,auVar24._8_8_,auVar24._0_8_ & 0xffffffff);
          sVar15 = (size_t)(uint)(iVar6 * iVar10);
          break;
        case 0x2b:
          auVar24 = FUN_00129928();
          iVar6 = auVar24._0_4_;
          iVar10 = FUN_00129928(auVar24._0_8_,auVar24._8_8_,auVar24._0_8_ & 0xffffffff);
          sVar15 = (size_t)(uint)(iVar6 + iVar10);
          break;
        case 0x2d:
          auVar24 = FUN_00129928();
          iVar6 = auVar24._0_4_;
          iVar10 = FUN_00129928(auVar24._0_8_,auVar24._8_8_,auVar24._0_8_ & 0xffffffff);
          sVar15 = (size_t)(uint)(iVar10 - iVar6);
          break;
        case 0x2f:
          uVar16 = FUN_00129928();
          uVar16 = uVar16 & 0xffffffff;
          iVar10 = FUN_00129928();
          iVar6 = (int)uVar16;
          if (iVar6 != 0) {
            uVar9 = 0;
            if (iVar6 != 0) {
              uVar9 = iVar10 / iVar6;
            }
            uVar16 = (ulong)uVar9;
          }
          goto LAB_0012a174;
        case 0x3c:
          auVar24 = FUN_00129928();
          iVar6 = auVar24._0_4_;
          iVar10 = FUN_00129928(auVar24._0_8_,auVar24._8_8_,auVar24._0_8_ & 0xffffffff);
          sVar15 = (size_t)(iVar10 < iVar6);
          break;
        case 0x3d:
          auVar24 = FUN_00129928();
          iVar6 = auVar24._0_4_;
          iVar10 = FUN_00129928(auVar24._0_8_,auVar24._8_8_,auVar24._0_8_ & 0xffffffff);
          bVar5 = iVar6 == iVar10;
LAB_0012a218:
          sVar15 = (size_t)bVar5;
          break;
        case 0x3e:
          auVar24 = FUN_00129928();
          iVar6 = auVar24._0_4_;
          iVar10 = FUN_00129928(auVar24._0_8_,auVar24._8_8_,auVar24._0_8_ & 0xffffffff);
          sVar15 = (size_t)(iVar6 < iVar10);
          break;
        case 0x41:
          iVar10 = FUN_00129928();
          iVar6 = FUN_00129928();
          bVar5 = true;
          if (iVar10 != 0) {
            bVar5 = iVar6 == 0;
          }
          goto LAB_0012a1ac;
        case 0x4f:
          auVar24 = FUN_00129928();
          iVar6 = auVar24._0_4_;
          iVar10 = FUN_00129928(auVar24._0_8_,auVar24._8_8_,auVar24._0_8_ & 0xffffffff);
          bVar5 = iVar6 == 0 && iVar10 == 0;
LAB_0012a1ac:
          sVar15 = (size_t)!bVar5;
          break;
        case 0x50:
          pbVar18 = pbVar12 + 1;
          pbVar12 = pbVar12 + 1;
          uVar9 = *pbVar18 - 0x41;
          if ((uVar9 & 0xff) < 0x1a) {
            uVar8 = FUN_00129928();
            *(undefined4 *)(&DAT_0014ad38 + (long)(int)uVar9 * 4) = uVar8;
          }
          else {
            uVar9 = *pbVar18 - 0x61;
            if ((uVar9 & 0xff) < 0x1a) {
              uVar8 = FUN_00129928();
              *(undefined4 *)(&DAT_0014acd0 + (long)(int)uVar9 * 4) = uVar8;
            }
          }
          goto switchD_00129f24_caseD_22;
        case 0x58:
        case 100:
        case 0x6f:
        case 0x78:
          uVar16 = FUN_00129928();
          iVar10 = local_94;
          if (local_94 < 0x1e) {
            iVar10 = 0x1e;
          }
          FUN_0012983c((long)iVar10 + 1);
          sprintf((char *)(DAT_0014aca8 + DAT_0014acb8),pcVar13,uVar16 & 0xffffffff);
          lVar21 = DAT_0014acb8;
          sVar15 = strlen((char *)(DAT_0014aca8 + DAT_0014acb8));
          DAT_0014acb8 = lVar21 + sVar15;
          goto switchD_00129f24_caseD_22;
        case 0x5e:
          auVar24 = FUN_00129928();
          uVar19 = auVar24._0_4_;
          uVar9 = FUN_00129928(auVar24._0_8_,auVar24._8_8_,auVar24._0_8_ & 0xffffffff);
          sVar15 = (size_t)(uVar19 ^ uVar9);
          break;
        case 99:
          uVar16 = FUN_00129928();
LAB_0012a3b8:
          FUN_00129894(uVar16);
          goto switchD_00129f24_caseD_22;
        case 0x65:
          pbVar12 = pbVar12 + 1;
          iVar10 = 0;
          while (*pbVar12 != 0) {
            if (*pbVar12 == 0x25) {
              pbVar18 = pbVar12 + 1;
              pbVar12 = pbVar12 + 1;
              if (*pbVar18 == 0x3f) {
                iVar10 = iVar10 + 1;
              }
              else if (*pbVar18 == 0x3b) {
                if (iVar10 == 0) break;
                iVar10 = iVar10 + -1;
              }
            }
            if (*pbVar12 != 0) {
              pbVar12 = pbVar12 + 1;
            }
          }
          goto switchD_00129f24_caseD_22;
        case 0x67:
          pbVar18 = pbVar12 + 1;
          uVar9 = pbVar12[1] - 0x41;
          if ((uVar9 & 0xff) < 0x1a) {
            uVar8 = *(undefined4 *)(&DAT_0014ad38 + (long)(int)uVar9 * 4);
          }
          else {
            uVar9 = pbVar12[1] - 0x61;
            if (0x19 < (uVar9 & 0xff)) goto LAB_0012a030;
            uVar8 = *(undefined4 *)(&DAT_0014acd0 + (long)(int)uVar9 * 4);
          }
LAB_0012a040:
          pbVar18 = pbVar12 + 1;
          FUN_001298e0(uVar8);
          goto LAB_0012a030;
        case 0x69:
          if (!bVar3) {
            if ((local_90[0] == 0) && (local_48[0] = local_48[0] + 1, bVar4)) {
              DAT_0014ab60 = (undefined4)local_48[0];
            }
            if ((local_90[1] != 0) || (local_48[1] = local_48[1] + 1, !bVar4)) {
              bVar3 = true;
            }
            else {
              DAT_0014ab70 = (undefined4)local_48[1];
              bVar3 = true;
            }
          }
          goto switchD_00129f24_caseD_22;
        case 0x6c:
          pcVar13 = (char *)FUN_00129978();
          sVar15 = strlen(pcVar13);
          break;
        case 0x6d:
          uVar16 = FUN_00129928();
          uVar16 = uVar16 & 0xffffffff;
          iVar10 = FUN_00129928();
          iVar6 = (int)uVar16;
          if (iVar6 != 0) {
            iVar2 = 0;
            if (iVar6 != 0) {
              iVar2 = iVar10 / iVar6;
            }
            uVar16 = (ulong)(uint)(iVar10 - iVar2 * iVar6);
          }
LAB_0012a174:
          sVar15 = uVar16 & 0xffffffff;
          break;
        case 0x70:
          pbVar18 = pbVar12 + 1;
          uVar9 = pbVar12[1] - 0x31;
          if (uVar9 < 9) {
            uVar16 = -(ulong)(uVar9 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar9 << 3;
            if (*(long *)((long)local_90 + uVar16) == 0) {
              uVar8 = *(undefined4 *)((long)local_48 + uVar16);
              goto LAB_0012a040;
            }
            FUN_001299d0();
          }
LAB_0012a030:
          pbVar12 = pbVar18;
          goto switchD_00129f24_caseD_22;
        case 0x73:
          __s = (char *)FUN_00129978();
          sVar15 = strlen(__s);
          if ((int)sVar15 < local_94) {
            sVar15 = (size_t)local_94;
          }
          FUN_0012983c(sVar15 + 1);
          sprintf((char *)(DAT_0014aca8 + DAT_0014acb8),pcVar13,__s);
          lVar21 = DAT_0014acb8;
          sVar15 = strlen((char *)(DAT_0014aca8 + DAT_0014acb8));
          DAT_0014acb8 = lVar21 + sVar15;
          goto switchD_00129f24_caseD_22;
        case 0x74:
          iVar10 = FUN_00129928();
          if (iVar10 == 0) {
            pbVar18 = pbVar12 + 1;
            iVar10 = 0;
            while (*pbVar18 != 0) {
              if (*pbVar18 == 0x25) {
                pbVar12 = pbVar18 + 1;
                bVar1 = pbVar18[1];
                pbVar18 = pbVar12;
                if (bVar1 == 0x3f) {
                  iVar10 = iVar10 + 1;
                }
                else if (bVar1 == 0x3b) {
                  if (iVar10 == 0) goto switchD_00129f24_caseD_22;
                  iVar10 = iVar10 + -1;
                }
                else if ((bVar1 == 0x65) && (iVar10 == 0)) goto switchD_00129f24_caseD_22;
              }
              if (*pbVar18 != 0) {
                pbVar18 = pbVar18 + 1;
              }
            }
            pbVar12 = pbVar18;
          }
          goto switchD_00129f24_caseD_22;
        case 0x7b:
          ppuVar14 = __ctype_b_loc();
          sVar15 = 0;
          while( true ) {
            pbVar12 = pbVar12 + 1;
            if (((*ppuVar14)[*pbVar12] >> 0xb & 1) == 0) break;
            sVar15 = (size_t)((*pbVar12 - 0x30) + (int)sVar15 * 10);
          }
          break;
        case 0x7c:
          auVar24 = FUN_00129928();
          uVar19 = auVar24._0_4_;
          uVar9 = FUN_00129928(auVar24._0_8_,auVar24._8_8_,auVar24._0_8_ & 0xffffffff);
          sVar15 = (size_t)(uVar19 | uVar9);
          break;
        case 0x7e:
          uVar9 = FUN_00129928();
          sVar15 = (size_t)~uVar9;
        }
        FUN_001298e0(sVar15);
switchD_00129f24_caseD_22:
        if (*pbVar12 == 0) break;
      }
      FUN_0012983c(1);
      *(undefined1 *)(DAT_0014aca8 + DAT_0014acb8) = 0;
      return DAT_0014aca8;
    }
  }
  return 0;
}

