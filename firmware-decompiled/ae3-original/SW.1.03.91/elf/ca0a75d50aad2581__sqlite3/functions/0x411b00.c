// 功能：功能未能确认；可见对 sqlite3_column_count、sqlite3_malloc64 的调用。
// rea decompile_all
// name: FUN_00411b00
// address: 0x411b00
// body: available
// range: 0x411b00-0x411c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x411bbc to 0x404730 <EXTERNAL>::sqlite3_free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00411b00(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  
  iVar3 = sqlite3_column_count(param_2);
  lVar5 = sqlite3_malloc64((long)(iVar3 * 3) * 8 + 1);
  if (lVar5 == 0) {
    return;
  }
  lVar1 = lVar5 + (long)iVar3 * 8;
  lVar2 = lVar5 + (long)iVar3 * 0x10;
  for (uVar7 = 0; (int)uVar7 < iVar3; uVar7 = uVar7 + 1) {
    uVar6 = sqlite3_column_name(param_2,uVar7 & 0xffffffff);
    *(undefined8 *)(lVar5 + uVar7 * 8) = uVar6;
  }
  do {
    for (uVar7 = 0; (int)uVar7 < iVar3; uVar7 = uVar7 + 1) {
      iVar4 = sqlite3_column_type(param_2,uVar7 & 0xffffffff);
      *(int *)(lVar2 + uVar7 * 4) = iVar4;
      if ((param_1 == 0 || iVar4 != 4) || (*(int *)(param_1 + 0x3c) != 5)) {
        uVar6 = sqlite3_column_text(param_2,uVar7 & 0xffffffff);
        *(undefined8 *)(lVar1 + uVar7 * 8) = uVar6;
      }
      else {
        *(undefined1 **)(lVar1 + uVar7 * 8) = &DAT_0041c011;
      }
      if ((*(long *)(lVar1 + uVar7 * 8) == 0) && (*(int *)(lVar2 + uVar7 * 4) != 5))
      goto LAB_00411ba0;
    }
    iVar4 = FUN_00410c28(param_1,iVar3,lVar1,lVar5,lVar2);
  } while ((iVar4 == 0) && (iVar4 = sqlite3_step(param_2), iVar4 == 100));
LAB_00411ba0:
  sqlite3_free(lVar5);
  return;
}

