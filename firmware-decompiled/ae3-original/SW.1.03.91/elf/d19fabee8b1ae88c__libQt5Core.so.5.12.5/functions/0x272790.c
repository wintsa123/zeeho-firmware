// 功能：功能未能确认；可见对 QString::resize、QString::truncate 的调用。
// rea decompile_all
// name: FUN_00272790
// address: 0x272790
// body: available
// range: 0x272790-0x272a63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2728d4 to 0x185930 QString::truncate (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x272a44 to 0x188b20 QString::insert (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00272790(ushort *param_1,uint param_2,QString *param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  long lVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  iVar1 = *(int *)(*(long *)param_3 + 4);
  QString::resize(param_3,param_2 + iVar1);
  lVar9 = FUN_00205444(param_3);
  puVar10 = (ushort *)(lVar9 + (long)iVar1 * 2);
  bVar6 = false;
  for (lVar9 = 0; (uint)lVar9 < param_2; lVar9 = lVar9 + 1) {
    if (param_1[lVar9] < 0x80) {
      *puVar10 = param_1[lVar9];
      puVar10 = puVar10 + 1;
    }
    else {
      bVar6 = true;
    }
  }
  if (!bVar6) {
    return;
  }
  QString::truncate(param_3,(int)((ulong)((long)puVar10 -
                                         (*(long *)param_3 + *(long *)(*(long *)param_3 + 0x10))) >>
                                 1));
  uVar5 = *(int *)(*(long *)param_3 + 4) - iVar1;
  if (uVar5 != 0) {
    FUN_001d9914(param_3,0x2d);
  }
  uVar7 = 0x48;
  uVar16 = 0x80;
  iVar11 = 0;
  uVar14 = uVar5;
  while( true ) {
    if (param_2 <= uVar14) {
      QString::insert(param_3,iVar1,4,&DAT_0041ed64);
      return;
    }
    lVar9 = 0;
    uVar15 = 0x7fffffff;
    do {
      uVar2 = param_1[lVar9];
      if (uVar16 <= uVar2) {
        if (uVar2 <= uVar15 && uVar15 != uVar2) {
          uVar15 = (uint)uVar2;
        }
      }
      lVar9 = lVar9 + 1;
    } while ((uint)lVar9 < param_2);
    uVar8 = uVar14 + 1;
    uVar12 = 0;
    if (uVar8 != 0) {
      uVar12 = (0x7fffffffU - iVar11) / uVar8;
    }
    if (uVar12 < uVar15 - uVar16) break;
    uVar16 = iVar11 + (uVar15 - uVar16) * uVar8;
    puVar10 = param_1;
    do {
      if (*puVar10 < uVar15) {
        uVar16 = uVar16 + 1;
        if (uVar16 == 0) goto LAB_002728b4;
      }
      else if (*puVar10 == uVar15) {
        uVar8 = 0x24;
        uVar12 = uVar16;
        while( true ) {
          if (uVar7 < uVar8) {
            uVar13 = uVar8 - uVar7;
            if (uVar7 + 0x1a <= uVar8) {
              uVar13 = 0x1a;
            }
          }
          else {
            uVar13 = 1;
          }
          if (uVar12 < uVar13) break;
          uVar3 = uVar12 - uVar13;
          uVar4 = 0x24 - uVar13;
          uVar12 = 0;
          if (uVar4 != 0) {
            uVar12 = uVar3 / uVar4;
          }
          uVar13 = (uVar3 - uVar12 * uVar4) + uVar13;
          iVar11 = 0x4b;
          if (0x19 < uVar13) {
            iVar11 = 0;
          }
          FUN_001d9914(param_3,uVar13 + 0x16 + iVar11);
          uVar8 = uVar8 + 0x24;
        }
        iVar11 = 0x4b;
        if (0x19 < uVar12) {
          iVar11 = 0;
        }
        FUN_001d9914(param_3,uVar12 + 0x16 + iVar11);
        uVar7 = 700;
        if (uVar5 != uVar14) {
          uVar7 = 2;
        }
        uVar14 = uVar14 + 1;
        uVar8 = 0;
        if (uVar7 != 0) {
          uVar8 = uVar16 / uVar7;
        }
        uVar16 = 0;
        if (uVar14 != 0) {
          uVar16 = uVar8 / uVar14;
        }
        iVar11 = 0;
        for (uVar8 = uVar8 + uVar16; 0x1c7 < uVar8; uVar8 = uVar8 / 0x23) {
          iVar11 = iVar11 + 0x24;
        }
        uVar16 = 0;
        uVar7 = 0;
        if (uVar8 + 0x26 != 0) {
          uVar7 = (uVar8 * 0x24) / (uVar8 + 0x26);
        }
        uVar7 = uVar7 + iVar11;
      }
      puVar10 = puVar10 + 1;
    } while (param_1 + (ulong)(param_2 - 1) + 1 != puVar10);
    iVar11 = uVar16 + 1;
    uVar16 = uVar15 + 1;
  }
LAB_002728b4:
  QString::truncate(param_3,iVar1);
  return;
}

