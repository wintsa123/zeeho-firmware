// 功能：功能未能确认；可见对 getgroups 的调用。
// rea decompile_all
// name: group_member
// address: 0x19e748
// body: available
// range: 0x19e748-0x19e7e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int group_member(__gid_t __gid)

{
  long lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int __size;
  int iVar4;
  ulong uVar5;
  __gid_t *p_Var6;
  undefined1 auStack_b0 [128];
  
  uVar5 = 0x10000;
  puVar2 = auStack_b0 + 0x80;
  do {
    puVar3 = puVar2;
    lVar1 = -((-(uVar5 >> 0x1f) & 0xfffffffc00000000 | uVar5 << 2) + 0x10);
    __size = (int)uVar5;
    iVar4 = getgroups(__size,(__gid_t *)(puVar3 + lVar1));
    uVar5 = (ulong)(uint)(__size << 1);
    puVar2 = puVar3 + lVar1;
  } while (__size == iVar4);
  p_Var6 = (__gid_t *)(puVar3 + (long)iVar4 * 4 + lVar1);
  do {
    p_Var6 = p_Var6 + -1;
    if (iVar4 < 1) {
      return 0;
    }
    iVar4 = iVar4 + -1;
  } while (*p_Var6 != __gid);
  return 1;
}

