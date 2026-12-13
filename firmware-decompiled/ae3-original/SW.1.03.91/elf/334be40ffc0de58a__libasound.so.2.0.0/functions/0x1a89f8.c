// 功能：功能未能确认；可见对 open64、__errno_location 的调用。
// rea decompile_all
// name: snd_tplg_build
// address: 0x1a89f8
// body: available
// range: 0x1a89f8-0x1a8b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int snd_tplg_build(long param_1,char *param_2)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = open64(param_2,0x242,0x180);
  *(int *)(param_1 + 0x10) = iVar2;
  puVar1 = snd_lib_error;
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    (*(code *)puVar1)("parser.c",0x188,"snd_tplg_build",0,"error: failed to open %s err %d\n",
                      param_2,-*piVar3);
    iVar2 = -*piVar3;
  }
  else {
    iVar2 = FUN_001a8124(param_1);
    if (iVar2 < 0) {
      (*(code *)snd_lib_error)
                ("parser.c",0x18e,"snd_tplg_build",0,"error: failed to check topology integrity\n");
    }
    else {
      iVar2 = tplg_write_data(param_1);
      if (iVar2 < 0) {
        (*(code *)snd_lib_error)
                  ("parser.c",0x194,"snd_tplg_build",0,"error: failed to write data %d\n",iVar2);
      }
    }
    close(*(int *)(param_1 + 0x10));
  }
  return iVar2;
}

