// 功能：功能未能确认；可见对 FT_MulDiv、FT_DivFix 的调用。
// rea decompile_all
// name: FUN_0015d420
// address: 0x15d420
// body: available
// range: 0x15d420-0x15d5b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0015d420(long param_1,uint param_2,long param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ushort *puVar9;
  ulong uVar10;
  uint *puVar11;
  
  puVar11 = *(uint **)(param_1 + 0x18);
  lVar8 = 0;
  uVar2 = *puVar11;
  if (param_2 < *puVar11) {
    uVar2 = param_2;
  }
  plVar6 = (long *)(*(long *)(puVar11 + 4) + 8);
  do {
    if (uVar2 <= (uint)lVar8) {
      uVar1 = *puVar11;
      for (lVar8 = 0; uVar2 + (int)lVar8 < uVar1; lVar8 = lVar8 + 1) {
        *(undefined8 *)(param_4 + (ulong)uVar2 * 8 + lVar8 * 8) = 0;
      }
      puVar9 = *(ushort **)(param_1 + 0x38);
      if (puVar9 != (ushort *)0x0) {
        for (uVar10 = 0; (uint)uVar10 < *puVar11; uVar10 = (ulong)((uint)uVar10 + 1)) {
          lVar8 = 0x10;
          for (uVar2 = 1; uVar2 < *puVar9; uVar2 = uVar2 + 1) {
            lVar4 = *(long *)(puVar9 + 4);
            lVar5 = *(long *)(param_4 + uVar10 * 8);
            lVar3 = lVar4 + lVar8;
            plVar6 = (long *)(lVar4 + lVar8);
            lVar8 = lVar8 + 0x10;
            if (lVar5 < *plVar6) {
              lVar7 = (ulong)(uVar2 - 1) * 0x10;
              lVar8 = FT_MulDiv(lVar5 - *(long *)(lVar4 + lVar7),
                                *(long *)(lVar3 + 8) - *(long *)(lVar4 + lVar7 + 8),
                                *plVar6 - *(long *)(lVar4 + lVar7));
              *(long *)(param_4 + uVar10 * 8) = *(long *)(*(long *)(puVar9 + 4) + lVar7 + 8) + lVar8
              ;
              break;
            }
          }
          puVar9 = puVar9 + 8;
        }
      }
      return;
    }
    lVar4 = *(long *)(param_3 + lVar8 * 8);
    lVar3 = plVar6[2];
    if (lVar3 < lVar4) {
      lVar5 = lVar3;
    }
    else {
      lVar5 = *plVar6;
      if (*plVar6 < lVar4) {
        lVar5 = lVar4;
      }
    }
    lVar4 = plVar6[1];
    if (lVar5 < lVar4) {
      lVar3 = FT_DivFix(lVar5 - lVar4,*plVar6 - lVar4);
      lVar3 = -lVar3;
LAB_0015d4dc:
      *(long *)(param_4 + lVar8 * 8) = lVar3;
    }
    else {
      if (lVar4 < lVar5) {
        lVar3 = FT_DivFix(lVar5 - lVar4,lVar3 - lVar4);
        goto LAB_0015d4dc;
      }
      *(undefined8 *)(param_4 + lVar8 * 8) = 0;
    }
    lVar8 = lVar8 + 1;
    plVar6 = plVar6 + 6;
  } while( true );
}

