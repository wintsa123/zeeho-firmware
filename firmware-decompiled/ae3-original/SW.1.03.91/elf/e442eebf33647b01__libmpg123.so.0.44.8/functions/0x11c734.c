// 功能：功能未能确认；可见对 readdir64 的调用。
// rea decompile_all
// name: FUN_0011c734
// address: 0x11c734
// body: available
// range: 0x11c734-0x11c7c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011c734(undefined8 *param_1)

{
  int iVar1;
  dirent64 *pdVar2;
  void *__ptr;
  undefined8 uVar3;
  undefined1 auStack_80 [16];
  uint local_70;
  
  if (param_1 == (undefined8 *)0x0) {
    return 0;
  }
  while( true ) {
    pdVar2 = readdir64((DIR *)param_1[1]);
    if (pdVar2 == (dirent64 *)0x0) {
      return 0;
    }
    __ptr = (void *)FUN_0011c578(*param_1,pdVar2->d_name);
    if (((__ptr != (void *)0x0) && (iVar1 = FUN_0011c9a0(__ptr,auStack_80), iVar1 == 0)) &&
       ((local_70 & 0xf000) == 0x8000)) break;
    free(__ptr);
  }
  free(__ptr);
  uVar3 = FUN_0011c4f8(pdVar2->d_name);
  return uVar3;
}

