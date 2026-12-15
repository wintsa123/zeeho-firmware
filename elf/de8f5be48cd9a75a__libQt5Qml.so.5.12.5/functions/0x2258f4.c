// 功能：功能未能确认；根据 uVar19 分派处理分支。
// rea decompile_all
// name: FUN_002258f4
// address: 0x2258f4
// body: available
// range: 0x2258f4-0x225cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x225ca0 to 0x225374 FUN_00225374 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x225cd0 to 0x225328 FUN_00225328 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002258f4(undefined8 param_1,long *param_2)

{
  bool bVar1;
  ushort *puVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  long lVar12;
  int iVar13;
  ushort *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  double dVar27;
  double dVar28;
  
  lVar12 = *param_2;
  puVar14 = (ushort *)(lVar12 + *(long *)(lVar12 + 0x10));
  sVar4 = *(short *)(lVar12 + *(long *)(lVar12 + 0x10));
  puVar2 = puVar14 + *(int *)(lVar12 + 4);
  if (sVar4 == 0x2b) {
    iVar17 = 1;
  }
  else {
    if (sVar4 != 0x2d) {
      iVar17 = 1;
      bVar7 = false;
      goto LAB_00225944;
    }
    iVar17 = -1;
  }
  puVar14 = puVar14 + 1;
  bVar7 = true;
LAB_00225944:
  iVar20 = 1;
  iVar18 = 1;
  bVar10 = false;
  bVar8 = false;
  bVar6 = false;
  iVar21 = 0;
  iVar26 = 0;
  iVar25 = 0;
  iVar24 = 0;
  iVar22 = 0;
  iVar16 = 0;
  iVar15 = 0;
  iVar13 = 0;
  iVar23 = 0;
  uVar19 = 0;
  for (; !bVar10 && puVar14 <= puVar2; puVar14 = puVar14 + 1) {
    if (uVar19 == 9) goto LAB_002259b4;
    uVar3 = *puVar14;
    uVar5 = uVar3 - 0x30;
    if ((uVar5 & 0xffff) < 10) {
      iVar23 = uVar5 + iVar23 * 10;
      iVar13 = iVar13 + 1;
      bVar10 = false;
      goto LAB_00225a54;
    }
    switch(uVar19) {
    case 1:
      iVar16 = iVar23 + -1;
      bVar10 = iVar13 != 2 || 0xb < iVar16;
      goto LAB_00225a70;
    case 2:
      bVar10 = iVar13 != 2 || 0x1f < iVar23;
      iVar18 = iVar23;
      goto LAB_00225a70;
    case 3:
      bVar10 = iVar13 != 2 || 0x18 < iVar23;
      break;
    case 4:
      bVar10 = iVar13 != 2 || 0x3b < iVar23;
      iVar24 = iVar23;
      iVar23 = iVar22;
      break;
    case 5:
      bVar10 = iVar13 != 2 || 0x3c < iVar23;
      iVar25 = iVar23;
      iVar23 = iVar22;
      break;
    case 6:
      bVar10 = iVar13 != 3;
      iVar26 = iVar23;
      iVar23 = iVar22;
      break;
    case 7:
      iVar21 = iVar23 * 0x3c;
      bVar8 = true;
      bVar10 = iVar13 != 2 || 0x17 < iVar23;
      iVar23 = iVar22;
      break;
    case 8:
      iVar21 = iVar21 + iVar23;
      bVar10 = iVar13 != 2 || 0x3b < iVar23;
      iVar23 = iVar22;
      break;
    default:
      if (bVar7) {
        bVar10 = iVar13 == 6;
      }
      else {
        bVar10 = iVar13 == 4;
      }
      bVar10 = !bVar10;
      iVar15 = iVar23;
LAB_00225a70:
      iVar23 = iVar22;
      if (uVar3 == 0x54) goto LAB_00225af4;
      goto LAB_00225a78;
    }
    if (uVar3 == 0x54) {
      bVar10 = true;
LAB_00225af4:
      bVar6 = true;
      iVar13 = 0;
      uVar19 = 3;
      iVar22 = iVar23;
      iVar23 = 0;
    }
    else {
LAB_00225a78:
      iVar22 = iVar23;
      if (uVar3 == 0x2d) {
        if (uVar19 < 2) {
LAB_00225a88:
          uVar19 = uVar19 + 1;
        }
        else {
          if (uVar19 - 4 < 3) {
            iVar20 = -1;
            iVar13 = 0;
            uVar19 = 7;
            iVar23 = 0;
            goto LAB_00225a54;
          }
          bVar10 = true;
        }
      }
      else {
        if (uVar3 != 0x3a) {
          if (uVar3 == 0x2e) {
            if (uVar19 != 5) {
              bVar10 = true;
            }
            goto LAB_00225a88;
          }
          if (uVar3 == 0x2b) {
            uVar5 = uVar19 - 4;
            iVar13 = 0;
            uVar19 = 7;
            if ((bool)(bVar8 | 2 < uVar5)) {
              bVar10 = true;
            }
            else {
              bVar8 = false;
            }
            iVar23 = 0;
          }
          else if (uVar3 == 0x5a) {
            bVar8 = (bool)(bVar8 | 2 < uVar19 - 4);
            bVar1 = bVar8;
            if (!bVar8) {
              bVar8 = true;
              bVar1 = bVar10;
            }
            bVar10 = bVar1;
            iVar13 = 0;
            uVar19 = 9;
            iVar23 = 0;
          }
          else {
            iVar13 = 0;
            if (uVar3 == 0) {
              uVar19 = 9;
            }
            iVar23 = 0;
          }
          goto LAB_00225a54;
        }
        bVar1 = 1 < uVar19 - 3;
        bVar11 = uVar19 != 7;
        uVar19 = uVar19 + 1;
        bVar9 = bVar11 && bVar1;
        if (!bVar11 || !bVar1) {
          bVar9 = bVar10;
        }
        bVar10 = bVar9;
      }
      iVar13 = 0;
      iVar23 = 0;
    }
LAB_00225a54:
  }
  if (bVar10) {
    FUN_00225374();
    return;
  }
LAB_002259b4:
  dVar27 = (double)FUN_00225688((double)(iVar15 * iVar17),(double)iVar16,(double)iVar18);
  dVar28 = (double)FUN_0022582c((double)iVar22,(double)iVar24,(double)iVar25,(double)iVar26);
  dVar28 = dVar28 + dVar27 * 86400000.0;
  if (bVar8) {
    dVar28 = dVar28 - (double)(iVar20 * iVar21 * 60000);
  }
  else if (bVar6) {
    dVar28 = (double)FUN_00224d3c(dVar28,param_1);
  }
  FUN_00225328(dVar28);
  return;
}

