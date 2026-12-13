// 功能：功能未能确认；可见对 EVP_ripemd160、EVP_Digest 的调用。
// rea decompile_all
// name: FUN_00445c74
// address: 0x445c74
// body: available
// range: 0x445c74-0x445d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00445c74(long *param_1)

{
  int iVar1;
  EVP_MD *type;
  int iVar2;
  void *data;
  uchar auStack_18 [24];
  
  data = *(void **)(*param_1 + 0x10);
  iVar2 = 0;
  while( true ) {
    if (DAT_004938b0 == 0) {
      return iVar2;
    }
    if (iVar2 == 0x7fffffff) break;
    iVar1 = *(int *)(PTR_DAT_0048cfd8 + (ulong)DAT_004938b4 * 4);
    type = EVP_ripemd160();
    iVar1 = EVP_Digest(data,(long)iVar1,auStack_18,(uint *)0x0,type,(ENGINE *)0x0);
    if (iVar1 == 0) {
      return -1;
    }
    iVar2 = iVar2 + 1;
  }
  return 0x7fffffff;
}

