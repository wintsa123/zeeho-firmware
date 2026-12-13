// 功能：功能未能确认；可见对 _mcount、_raw_spin_lock_bh 的调用。
// rea decompile_all
// name: ieee80211_configure_filter
// address: 0x1005e8
// body: available
// range: 0x1005e8-0x1006fb inclusive
// range: 0x100700-0x10070b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_configure_filter(long param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  undefined8 uVar5;
  uint local_4;
  
  _mcount();
  uVar1 = *(uint *)(param_1 + 0x168);
  lVar4 = *(long *)(param_1 + 0x160);
  uVar2 = uVar1 & 1;
  if ((uVar1 & 1) != 0) {
    uVar2 = 2;
  }
  if ((uVar1 >> 1 & 1) != 0) {
    uVar2 = uVar2 | 1;
  }
  if ((*(int *)(param_1 + 0xc70) == 6) || (param_1 == *(long *)(lVar4 + 0x13b0))) {
    uVar2 = uVar2 | 0x10;
  }
  local_4 = uVar2 | 0x180;
  if (*(int *)(param_1 + 0xc70) != 3) {
    local_4 = uVar2;
  }
  local_4 = *(uint *)(param_1 + 0x73c) | local_4;
  uVar5 = 0;
  _raw_spin_lock_bh(lVar4 + 0x25c);
  uVar2 = *(uint *)(param_1 + 0x738) ^ local_4;
  pcVar3 = *(code **)(*(long *)(lVar4 + 0x100) + 0x60);
  if (pcVar3 != (code *)0x0) {
    uVar5 = (*pcVar3)(lVar4,param_1 + 0xc70,param_1 + 0x740);
  }
  _raw_spin_unlock_bh(lVar4 + 0x25c);
  local_4 = local_4 | 0x80000000;
  (**(code **)(*(long *)(lVar4 + 0x100) + 0x68))(lVar4,param_1 + 0xc70,uVar2,&local_4,uVar5);
  if ((int)local_4 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0x10070c);
    (*pcVar3)();
  }
  *(uint *)(param_1 + 0x738) = local_4 & 0x7fffffff;
  return;
}

