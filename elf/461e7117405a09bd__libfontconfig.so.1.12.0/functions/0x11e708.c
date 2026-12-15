// 功能：功能未能确认；函数体调用了 FUN_0011e0e8、FUN_0011e2ac。
// rea decompile_all
// name: FcStrStrIgnoreCase
// address: 0x11e708
// body: available
// range: 0x11e708-0x11e7f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FcStrStrIgnoreCase(long param_1,long param_2)

{
  long lVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  long lStack_28;
  undefined8 local_20;
  undefined8 local_18;
  long lStack_10;
  undefined8 local_8;
  
  if (param_1 != 0 && param_2 != 0) {
    if (param_1 == param_2) {
      return param_2;
    }
    local_60 = 0;
    local_48 = 0;
    local_58 = param_1;
    local_40 = param_2;
    cVar2 = FUN_0011e0e8(&local_48,0);
    while (lVar1 = local_58, cVar3 = FUN_0011e2ac(&local_60,0), cVar3 != '\0') {
      if (cVar3 == cVar2) {
        local_30 = local_60;
        lStack_28 = local_58;
        local_20 = local_50;
        local_18 = local_48;
        lStack_10 = local_40;
        local_8 = local_38;
        do {
          cVar3 = FUN_0011e2ac(&local_30,0);
          cVar4 = FUN_0011e2ac(&local_18,0);
          if (cVar4 == '\0') {
            return lVar1;
          }
        } while (cVar3 == cVar4);
      }
    }
  }
  return 0;
}

