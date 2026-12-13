// 功能：功能未能确认；可见对 EVP_MD_CTX_new、EVP_MD_CTX_copy_ex 的调用。
// rea decompile_all
// name: FUN_0014ce18
// address: 0x14ce18
// body: available
// range: 0x14ce18-0x14cebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014ce18(long param_1)

{
  int iVar1;
  EVP_MD_CTX *out;
  
  if (*(long *)(param_1 + 0x788) == 0) {
    iVar1 = FUN_00127f0c(param_1,1);
    if (iVar1 == 0) {
      return 0;
    }
    out = (EVP_MD_CTX *)EVP_MD_CTX_new();
    *(EVP_MD_CTX **)(param_1 + 0x788) = out;
    if (out == (EVP_MD_CTX *)0x0) {
      FUN_0014345c(param_1,0x50,0x26a,0x44,"ssl/statem/statem_lib.c",0x953);
      return 0;
    }
    iVar1 = EVP_MD_CTX_copy_ex(out,*(EVP_MD_CTX **)(*(long *)(param_1 + 0xa8) + 0xe8));
    if (iVar1 == 0) {
      FUN_0014345c(param_1,0x50,0x26a,0x44,"ssl/statem/statem_lib.c",0x95a);
      return 0;
    }
  }
  return 1;
}

