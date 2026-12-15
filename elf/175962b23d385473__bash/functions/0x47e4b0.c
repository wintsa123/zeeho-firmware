// 功能：功能未能确认；可见对 select 的调用。
// rea decompile_all
// name: input_avail
// address: 0x47e4b0
// body: available
// range: 0x47e4b0-0x47e543 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong input_avail(uint param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  timeval local_110;
  fd_set local_100;
  fd_set local_80;
  
  if ((int)param_1 < 0) {
    return 0xffffffff;
  }
  lVar2 = 0;
  do {
    local_100.fds_bits[lVar2] = 0;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  lVar2 = 0;
  do {
    local_80.fds_bits[lVar2] = 0;
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x10);
  local_110.tv_sec = 0;
  local_110.tv_usec = 0;
  uVar3 = -(ulong)((uint)((int)param_1 >> 6) >> 0x1f) & 0xfffffff800000000 |
          (ulong)(uint)((int)param_1 >> 6) << 3;
  uVar4 = 1L << (param_1 & 0x3f);
  *(ulong *)((long)local_100.fds_bits + uVar3) =
       *(ulong *)((long)local_100.fds_bits + uVar3) | uVar4;
  *(ulong *)((long)local_80.fds_bits + uVar3) = *(ulong *)((long)local_80.fds_bits + uVar3) | uVar4;
  iVar1 = select(param_1 + 1,&local_100,(fd_set *)0x0,&local_80,&local_110);
  return (ulong)(0 < iVar1);
}

