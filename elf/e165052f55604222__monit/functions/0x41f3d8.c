// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: sha1_append
// address: 0x41f3d8
// body: available
// range: 0x41f3d8-0x41f4ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x41f490 to 0x40a350 <EXTERNAL>::memcpy (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sha1_append(long param_1,void *param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  size_t __n;
  
  uVar2 = (ulong)(*(uint *)(param_1 + 0x14) >> 3) & 0x3f;
  uVar1 = *(uint *)(param_1 + 0x14) + (int)param_3 * 8;
  *(uint *)(param_1 + 0x14) = uVar1;
  if ((ulong)uVar1 < param_3 * 8) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  }
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + (int)(param_3 >> 0x1d);
  if (uVar2 + param_3 < 0x40) {
    __n = 0;
  }
  else {
    __n = 0x40 - uVar2;
    memcpy((void *)(param_1 + uVar2 + 0x1c),param_2,__n);
    FUN_0041e378(param_1,param_1 + 0x1c);
    for (; __n + 0x3f < param_3; __n = __n + 0x40) {
      FUN_0041e378(param_1,(long)param_2 + __n);
    }
    uVar2 = 0;
  }
  memcpy((void *)(param_1 + uVar2 + 0x1c),(void *)((long)param_2 + __n),param_3 - __n);
  return;
}

