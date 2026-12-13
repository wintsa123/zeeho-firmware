// 功能：功能未能确认；可见对 _mcount、kbase_cache_enabled 的调用。
// rea decompile_all
// name: kbase_update_region_flags
// address: 0x1025a0
// body: available
// range: 0x1025a0-0x1026e3 inclusive
// range: 0x1026e8-0x102713 inclusive
// range: 0x102718-0x102753 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 42ec76c675ceb88b5bfe9d56df78c10fef0157fa3637f53e7f1d363562ff3cab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 kbase_update_region_flags(long param_1,long param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  
  _mcount();
  uVar2 = kbase_cache_enabled(param_3,*(undefined4 *)(param_2 + 0x38));
  uVar2 = uVar2 & 0xffffffff | *(ulong *)(param_2 + 0x48);
  if ((param_3 >> 9 & 1) == 0) {
    *(ulong *)(param_2 + 0x48) = uVar2 | 0x40;
  }
  else {
    *(ulong *)(param_2 + 0x48) = uVar2 | 0xc0;
  }
  if ((param_3 >> 1 & 1) != 0) {
    *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 2;
  }
  if ((param_3 & 1) != 0) {
    *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 0x4000;
  }
  if ((param_3 >> 3 & 1) != 0) {
    *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 4;
  }
  if ((param_3 >> 2 & 1) != 0) {
    *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 0x2000;
  }
  if ((param_3 >> 4 & 1) == 0) {
    *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 8;
  }
  if (*(uint *)(*(long *)(param_1 + 8) + 0x2f5c) < 2) {
    if ((param_3 & 0x8400) != 0) {
      uVar2 = *(ulong *)(param_2 + 0x48) | 0x400;
      *(ulong *)(param_2 + 0x48) = uVar2;
      uVar1 = (uint)uVar2;
      goto joined_r0x00102700;
    }
  }
  else if ((param_3 & 0x208000) == 0x8000) {
    return 0xffffffea;
  }
  uVar2 = *(ulong *)(param_2 + 0x48);
  uVar1 = (uint)uVar2;
joined_r0x00102700:
  if (((uVar1 >> 10 & 1) == 0) && ((param_3 >> 0xb & 1) != 0)) {
    uVar2 = uVar2 | 0x200;
    *(ulong *)(param_2 + 0x48) = uVar2;
  }
  if ((param_3 >> 0x14 & 1) != 0) {
    uVar2 = uVar2 | 0x800000;
    *(ulong *)(param_2 + 0x48) = uVar2;
  }
  if (((uint)uVar2 >> 5 & 1) == 0) {
    if ((*(ulong *)(*(long *)(*(long *)(param_1 + 8) + 0x1660) + 0x48) & 1) == 0) {
      dev_warn(*(undefined8 *)(*(long *)(param_1 + 8) + 0x20),
               "Can\'t allocate GPU uncached memory due to MMU in Legacy Mode\n");
      return 0xffffffea;
    }
    *(ulong *)(param_2 + 0x48) = uVar2 & 0xfffffffffffff9ff | 0x50000;
  }
  else if ((*(int *)(*(long *)(param_1 + 8) + 0x2f5c) == 1) && (((uint)uVar2 >> 10 & 1) != 0)) {
    *(ulong *)(param_2 + 0x48) = uVar2 | 0x30000;
  }
  if ((param_3 >> 5 & 1) != 0) {
    *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 0x2000000;
  }
  if ((param_3 >> 7 & 1) != 0) {
    *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 0x1000000;
  }
  if ((param_3 >> 6 & 1) != 0) {
    *(ulong *)(param_2 + 0x48) = *(ulong *)(param_2 + 0x48) | 0x100;
  }
  return 0;
}

