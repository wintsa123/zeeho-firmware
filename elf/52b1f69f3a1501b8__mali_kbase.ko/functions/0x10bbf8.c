// 功能：功能未能确认；可见对 _mcount、rb_first 的调用。
// rea decompile_all
// name: FUN_0010bbf8
// address: 0x10bbf8
// body: available
// range: 0x10bbf8-0x10bcff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0010bbf8(long param_1,int param_2,char param_3)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  _mcount();
  if ((param_3 == '\0') ||
     ((1 << (ulong)(*(uint *)(param_1 + 0x1fccc) & 0x1f) &
      (uint)*(ushort *)(*(long *)(param_1 + 8) + 0x390)) != 0)) {
    lVar3 = param_1 + (long)param_2 * 0x18 + 0x1fd60;
    do {
      lVar1 = lVar3 + 0x48;
      lVar3 = rb_first(lVar3);
      if ((lVar3 != 0) && (lVar3 != 0x1c8)) {
        if (*(char *)(param_1 + (long)param_2 * 3 + (long)*(int *)(lVar3 + -0xe0) + 0x1fe6c) != '\0'
           ) {
          return false;
        }
        if (*(int *)(lVar3 + -0xa8) != 0) {
          return false;
        }
        if ((*(uint *)(lVar3 + -0xb8) >> 7 & 1) == 0) {
          return true;
        }
        if (*(int *)(*(long *)(lVar3 + -0x90) + 0x118) == 0) {
          return false;
        }
        if (*(int *)(*(long *)(lVar3 + -0x90) + 0x1bc) != 0) {
          return false;
        }
        if ((*(uint *)(lVar3 + -0xb8) >> 8 & 1) == 0) {
          return true;
        }
        iVar2 = kbase_backend_nr_atoms_on_slot(*(undefined8 *)(param_1 + 8),param_2);
        return iVar2 == 0;
      }
      lVar3 = lVar1;
    } while (lVar1 != param_1 + (long)param_2 * 0x18 + 0x1fe38);
  }
  return false;
}

