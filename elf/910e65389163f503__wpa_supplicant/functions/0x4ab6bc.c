// 功能：功能未能确认；可见对 nla_put_flag、nla_put 的调用。
// rea decompile_all
// name: FUN_004ab6bc
// address: 0x4ab6bc
// body: available
// range: 0x4ab6bc-0x4ab76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004ab6bc(undefined8 param_1,long param_2)

{
  int iVar1;
  
  if ((*(int *)(param_2 + 0xfc) == 0) || (iVar1 = nla_put_flag(param_1,0x93), iVar1 == 0)) {
    if ((*(long *)(param_2 + 0x100) == 0) || (*(long *)(param_2 + 0x108) == 0)) {
      return 0;
    }
    FUN_004162a8(2,"  * htcaps",*(long *)(param_2 + 0x100),0x1a);
    FUN_004162a8(2,"  * htcaps_mask",*(undefined8 *)(param_2 + 0x108),0x1a);
    iVar1 = nla_put(param_1,0x1f,0x1a,*(undefined8 *)(param_2 + 0x100));
    if (iVar1 == 0) {
      iVar1 = nla_put(param_1,0x94,0x1a,*(undefined8 *)(param_2 + 0x108));
      return -(uint)(iVar1 != 0);
    }
  }
  return -1;
}

