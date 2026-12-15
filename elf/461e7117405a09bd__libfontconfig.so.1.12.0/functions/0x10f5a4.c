// 功能：功能未能确认；可见对 FcStrDirname、access 的调用。
// rea decompile_all
// name: FUN_0010f5a4
// address: 0x10f5a4
// body: available
// range: 0x10f5a4-0x10f643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b5f7069d71cf8ef26505f5577aa55b5dc09679228d4d1495c030fbcfbdae690e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0010f5a4(char *param_1)

{
  bool bVar1;
  int iVar2;
  char *__name;
  
  if ((*param_1 == '\0') || (__name = (char *)FcStrDirname(), __name == (char *)0x0)) {
    bVar1 = false;
  }
  else {
    iVar2 = access(__name,0);
    if (((iVar2 == 0) ||
        ((iVar2 = access(__name,0), iVar2 == -1 && (iVar2 = FUN_0010f5a4(__name), iVar2 != 0)))) &&
       (iVar2 = mkdir(param_1,0x1ed), iVar2 == 0)) {
      iVar2 = chmod(param_1,0x1ed);
      bVar1 = iVar2 == 0;
    }
    else {
      bVar1 = false;
    }
    FcStrFree(__name);
  }
  return bVar1;
}

