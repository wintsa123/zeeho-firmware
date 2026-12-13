// 功能：功能未能确认；可见对 select 的调用。
// rea decompile_all
// name: FUN_0040738c
// address: 0x40738c
// body: available
// range: 0x40738c-0x40743f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d60cc2251c4574d337b4b5aae27f24dd10dcbfaea295020cd0b3e4c1244e7b84
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0040738c(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  timeval local_90;
  fd_set local_80;
  
  local_90.tv_sec = 0;
  local_90.tv_usec = 0;
  lVar3 = 0;
  do {
    local_80.fds_bits[lVar3] = 0;
    lVar3 = lVar3 + 1;
  } while (lVar3 != 0x10);
  uVar2 = *param_1;
  uVar1 = uVar2 & 0x3f;
  if (-1 < (int)-uVar2) {
    uVar1 = -(-uVar2 & 0x3f);
  }
  uVar4 = -(ulong)((uint)((int)uVar2 / 0x40) >> 0x1f) & 0xfffffff800000000 |
          (ulong)(uint)((int)uVar2 / 0x40) << 3;
  *(ulong *)((long)local_80.fds_bits + uVar4) =
       1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar4);
  select(uVar2 + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,&local_90);
  uVar2 = *param_1;
  uVar1 = uVar2 & 0x3f;
  if (-1 < (int)-uVar2) {
    uVar1 = -(-uVar2 & 0x3f);
  }
  return (1L << ((ulong)uVar1 & 0x3f) & local_80.fds_bits[(int)uVar2 / 0x40]) != 0;
}

