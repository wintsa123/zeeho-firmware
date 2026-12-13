// 功能：功能未能确认；可见对 select、dbgprintf 的调用。
// rea decompile_all
// name: FUN_0044843c
// address: 0x44843c
// body: available
// range: 0x44843c-0x44851b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7d9fccefe330ec6ba168ee742d87722dbb7306746473797210f4100fb9773227
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0044843c(long *param_1)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  timeval local_90;
  fd_set local_80;
  
  lVar8 = *param_1;
  if (*(short *)(lVar8 + 0x10) == -1) {
    iVar5 = FUN_004483a4(lVar8);
    if ((iVar5 != 0) || (*(short *)(lVar8 + 0x10) == -1)) {
      return 0xfffff829;
    }
  }
  else {
    lVar6 = 0;
    do {
      local_80.fds_bits[lVar6] = 0;
      lVar6 = lVar6 + 1;
    } while (lVar6 != 0x10);
    sVar2 = *(short *)(lVar8 + 0x10);
    local_90.tv_sec = 0;
    local_90.tv_usec = 0;
    uVar4 = -(int)sVar2;
    uVar3 = (int)sVar2 / 0x40;
    uVar1 = (int)sVar2 & 0x3f;
    if (-1 < (int)uVar4) {
      uVar1 = -(uVar4 & 0x3f);
    }
    uVar7 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
    *(ulong *)((long)local_80.fds_bits + uVar7) =
         1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar7);
    iVar5 = select(*(short *)(lVar8 + 0x10) + 1,(fd_set *)0x0,&local_80,(fd_set *)0x0,&local_90);
    if (Debug != 0) {
      dbgprintf("ompipe: tryResume: ready to write fd %d: %d\n",(long)*(short *)(lVar8 + 0x10),iVar5
               );
    }
    if (iVar5 != 1) {
      return 0xfffff829;
    }
  }
  return 0;
}

