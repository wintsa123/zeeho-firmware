// 功能：功能未能确认；可见对 sqlite3_free、sqlite3_finalize 的调用。
// rea decompile_all
// name: FUN_00408b3c
// address: 0x408b3c
// body: available
// range: 0x408b3c-0x408cbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x408bf4 to 0x408864 FUN_00408864 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00408b3c(long param_1,uint param_2,undefined8 param_3,undefined8 param_4,undefined8 *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  ushort **ppuVar6;
  long lVar7;
  
  sqlite3_free(*(undefined8 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  sqlite3_free(*(undefined8 *)(param_1 + 0x20));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  sqlite3_finalize(*(undefined8 *)(param_1 + 0x38));
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if ((param_2 & 1) != 0) {
    iVar3 = sqlite3_value_bytes(*param_5);
    *(int *)(param_1 + 0x10) = iVar3;
    if (0 < iVar3) {
      uVar4 = sqlite3_value_text(*param_5);
      lVar5 = sqlite3_mprintf(FUN_00420cb4,uVar4);
      *(long *)(param_1 + 0x18) = lVar5;
      if (lVar5 == 0) {
        return 7;
      }
    }
  }
  if ((param_2 >> 1 & 1) != 0) {
    iVar3 = sqlite3_value_bytes(param_5[(int)(param_2 & 1)]);
    *(int *)(param_1 + 0x14) = iVar3;
    if (0 < iVar3) {
      uVar4 = sqlite3_value_text(param_5[(int)(param_2 & 1)]);
      lVar5 = sqlite3_mprintf(FUN_00420cb4,uVar4);
      *(long *)(param_1 + 0x20) = lVar5;
      if (lVar5 == 0) {
        return 7;
      }
    }
  }
  lVar5 = *(long *)(param_1 + 0x20);
  if ((lVar5 != 0) && (*(long *)(param_1 + 0x18) == 0)) {
    iVar3 = *(int *)(param_1 + 0x14);
    for (lVar7 = (long)iVar3; iVar2 = (int)lVar7, 0 < iVar2; lVar7 = lVar7 + -1) {
      ppuVar6 = __ctype_b_loc();
      bVar1 = *(byte *)(lVar5 + lVar7 + -1);
      if ((((*ppuVar6)[bVar1] >> 3 & 1) == 0) && (bVar1 != 0x5f)) break;
    }
    iVar3 = iVar3 - iVar2;
    *(int *)(param_1 + 0x10) = iVar3;
    if (iVar3 != 0) {
      lVar5 = sqlite3_mprintf(&DAT_0041bc91,iVar3,lVar5 + iVar2);
      *(long *)(param_1 + 0x18) = lVar5;
      if (lVar5 == 0) {
        return 7;
      }
    }
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 1;
  uVar4 = FUN_00408864(param_1);
  return uVar4;
}

