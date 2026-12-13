// 功能：功能未能确认；可见对 select、read 的调用。
// rea decompile_all
// name: FUN_0010c4e8
// address: 0x10c4e8
// body: available
// range: 0x10c4e8-0x10c5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ssize_t FUN_0010c4e8(long param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ssize_t sVar4;
  long lVar5;
  ulong uVar6;
  timeval local_90;
  fd_set local_80;
  
  local_90.tv_sec = *(__time_t *)(param_1 + 0x6fc8);
  lVar5 = 0;
  local_90.tv_usec = 0;
  do {
    local_80.fds_bits[lVar5] = 0;
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x10);
  uVar2 = *(uint *)(param_1 + 0x6fb0);
  uVar1 = uVar2 & 0x3f;
  if (-1 < (int)-uVar2) {
    uVar1 = -(-uVar2 & 0x3f);
  }
  uVar6 = -(ulong)((uint)((int)uVar2 / 0x40) >> 0x1f) & 0xfffffff800000000 |
          (ulong)(uint)((int)uVar2 / 0x40) << 3;
  *(ulong *)((long)local_80.fds_bits + uVar6) =
       1L << ((ulong)uVar1 & 0x3f) | *(ulong *)((long)local_80.fds_bits + uVar6);
  iVar3 = select(uVar2 + 1,&local_80,(fd_set *)0x0,(fd_set *)0x0,&local_90);
  if (iVar3 < 1) {
    if (((uint)*(undefined8 *)(param_1 + 0x7070) >> 5 & 1) == 0) {
      fprintf(_stderr,"[src/libmpg123/readers.c:%i] error: stream timed out\n",0x53);
    }
    sVar4 = -1;
  }
  else {
    sVar4 = read(*(int *)(param_1 + 0x6fb0),param_2,param_3);
  }
  return sVar4;
}

