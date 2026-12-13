// 功能：功能未能确认；可见对 _dl_update_slotinfo 的调用。
// rea decompile_all
// name: _dl_try_allocate_static_tls
// address: 0x10a290
// body: available
// range: 0x10a290-0x10a38f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _dl_try_allocate_static_tls(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  
  if (*(long *)(param_1 + 0x438) == -1) {
    return 0xffffffff;
  }
  uVar3 = *(ulong *)(param_1 + 0x428);
  if (uVar3 <= DAT_0012d000) {
    lVar1 = (DAT_0012cff8 + -1 + (uVar3 - *(long *)(param_1 + 0x430)) & -uVar3) +
            *(long *)(param_1 + 0x430);
    uVar3 = lVar1 + *(long *)(param_1 + 0x420);
    if (uVar3 <= DAT_0012cff0) {
      *(ulong *)(param_1 + 0x430) = DAT_0012cff8;
      *(long *)(param_1 + 0x438) = lVar1;
      DAT_0012cff8 = uVar3;
      if ((*(byte *)(*(long *)(param_1 + 0x28) + 0x314) >> 2 & 1) == 0) {
        *(byte *)(param_1 + 0x315) = *(byte *)(param_1 + 0x315) | 4;
        return 0;
      }
      puVar2 = (undefined8 *)tpidr_el0;
      if (*(long *)*puVar2 != DAT_0012d010) {
        _dl_update_slotinfo(*(undefined8 *)(param_1 + 0x440));
      }
      (*DAT_0012d018)(param_1);
      return 0;
    }
  }
  return 0xffffffff;
}

