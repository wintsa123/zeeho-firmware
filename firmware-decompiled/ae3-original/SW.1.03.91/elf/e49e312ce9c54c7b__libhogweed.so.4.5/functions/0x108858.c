// 功能：功能未能确认；可见对 nettle_sexp_iterator_enter_list、strlen 的调用。
// rea decompile_all
// name: nettle_sexp_iterator_check_type
// address: 0x108858
// body: available
// range: 0x108858-0x1088cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong nettle_sexp_iterator_check_type(long param_1,char *param_2)

{
  int iVar1;
  ulong uVar2;
  size_t __n;
  
  uVar2 = nettle_sexp_iterator_enter_list();
  if ((int)uVar2 != 0) {
    if ((((*(int *)(param_1 + 0x24) == 0) && (*(long *)(param_1 + 0x30) == 0)) &&
        (__n = strlen(param_2), __n == *(size_t *)(param_1 + 0x38))) &&
       (iVar1 = memcmp(param_2,*(void **)(param_1 + 0x40),__n), iVar1 == 0)) {
      iVar1 = nettle_sexp_iterator_next(param_1);
      uVar2 = (ulong)(iVar1 != 0);
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}

