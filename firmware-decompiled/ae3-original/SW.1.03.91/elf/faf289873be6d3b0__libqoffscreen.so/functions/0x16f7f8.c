// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_0016f7f8
// address: 0x16f7f8
// body: available
// range: 0x16f7f8-0x16fa2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x16f9c8 to 0x171eec FUN_00171eec (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0016f7f8(long param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  uint uVar1;
  bool bVar2;
  char *pcVar3;
  
  if (param_2 == 0) {
    pcVar3 = "Image width is zero in IHDR";
LAB_0016f844:
    bVar2 = true;
    FUN_00171bc4(param_1,pcVar3);
  }
  else {
    bVar2 = false;
    if ((int)param_2 < 0) {
      pcVar3 = "Invalid image width in IHDR";
      goto LAB_0016f844;
    }
  }
  if (*(uint *)(param_1 + 0x48c) < param_2) {
    bVar2 = true;
    FUN_00171bc4(param_1,"Image width exceeds user limit in IHDR");
  }
  if (param_3 == 0) {
    pcVar3 = "Image height is zero in IHDR";
LAB_0016f87c:
    bVar2 = true;
    FUN_00171bc4(param_1,pcVar3);
  }
  else if ((int)param_3 < 0) {
    pcVar3 = "Invalid image height in IHDR";
    goto LAB_0016f87c;
  }
  if (*(uint *)(param_1 + 0x490) < param_3) {
    bVar2 = true;
    FUN_00171bc4(param_1,"Image height exceeds user limit in IHDR");
  }
  if ((0x10 < param_4) || ((0x10116UL >> ((ulong)param_4 & 0x3f) & 1) == 0)) {
    bVar2 = true;
    FUN_00171bc4(param_1,"Invalid bit depth in IHDR");
  }
  uVar1 = param_5 & 0xfffffffb;
  if ((uVar1 == 1) || (6 < param_5)) {
    bVar2 = true;
    FUN_00171bc4(param_1,"Invalid color type in IHDR");
  }
  if (((param_5 == 3 && param_4 != 8) && (param_5 != 3 || 7 < (int)param_4)) ||
     ((param_5 == 4 || uVar1 == 2 && ((int)param_4 < 8)))) {
    bVar2 = true;
    FUN_00171bc4(param_1,"Invalid color type/bit depth combination in IHDR");
  }
  if (1 < param_6) {
    bVar2 = true;
    FUN_00171bc4(param_1,"Unknown interlace method in IHDR");
  }
  if (param_7 != 0) {
    bVar2 = true;
    FUN_00171bc4(param_1,"Unknown compression method in IHDR");
  }
  if ((*(uint *)(param_1 + 0x19c) >> 0xc & 1) == 0) {
LAB_0016f984:
    if (param_8 != 0) {
      if (((((*(uint *)(param_1 + 0x448) >> 2 & 1) == 0) || (param_8 != 0x40)) ||
          ((*(uint *)(param_1 + 0x19c) >> 0xc & 1) != 0)) || (uVar1 != 2)) goto LAB_0016f990;
LAB_0016f9a4:
      if ((*(uint *)(param_1 + 0x19c) >> 0xc & 1) != 0) {
        FUN_00171bc4(param_1,"Invalid filter method in IHDR");
        goto LAB_0016f9bc;
      }
    }
  }
  else {
    if (*(int *)(param_1 + 0x448) != 0) {
      FUN_00171bc4(param_1,"MNG features are not allowed in a PNG datastream");
      goto LAB_0016f984;
    }
    if (param_8 != 0) {
LAB_0016f990:
      bVar2 = true;
      FUN_00171bc4(param_1,"Unknown filter method in IHDR");
      goto LAB_0016f9a4;
    }
  }
  if (!bVar2) {
    return;
  }
LAB_0016f9bc:
                    /* WARNING: Subroutine does not return */
  FUN_00171eec(param_1,"Invalid IHDR data");
}

