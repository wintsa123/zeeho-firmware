// 功能：功能未能确认；可见对 fopen64、fileno 的调用。
// rea decompile_all
// name: config_read_file
// address: 0x1050d0
// body: available
// range: 0x1050d0-0x105177 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 449850a8c640bde12a31352291b1f1616eea8a669ac9a012b302c9233f340861
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 config_read_file(long param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  undefined1 auStack_80 [16];
  uint local_70;
  
  __stream = fopen64(param_2,"rt");
  if (__stream != (FILE *)0x0) {
    iVar1 = fileno(__stream);
    iVar1 = FUN_00107b00(iVar1,auStack_80);
    if ((iVar1 == 0) && ((local_70 & 0xf000) != 0x4000)) {
      uVar2 = FUN_00104f84(param_1,__stream,param_2,0);
      fclose(__stream);
      return uVar2;
    }
    fclose(__stream);
  }
  *(char **)(param_1 + 0x30) = "file I/O error";
  *(undefined4 *)(param_1 + 0x44) = 1;
  return 0;
}

