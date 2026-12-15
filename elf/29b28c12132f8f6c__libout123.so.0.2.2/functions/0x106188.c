// 功能：功能未能确认；可见对 select、read 的调用。
// rea decompile_all
// name: thunk_FUN_00105ec8
// address: 0x106188
// body: available
// range: 0x106188-0x10618b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 75d5e5f34a40b98d0187e2a6cea5b04721532032e2074daa85ad605403e80a5b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int thunk_FUN_00105ec8(uint param_1,int param_2,void *param_3,int param_4)

{
  uint uVar1;
  timeval *__timeout;
  int iVar2;
  int *piVar3;
  ssize_t sVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  timeval tStack_90;
  fd_set fStack_80;
  
  uVar1 = param_1 & 0x3f;
  if (-1 < (int)-param_1) {
    uVar1 = -(-param_1 & 0x3f);
  }
  __timeout = &tStack_90;
  if (param_2 != 0) {
    __timeout = (timeval *)0x0;
  }
  uVar6 = -(ulong)((uint)((int)param_1 / 0x40) >> 0x1f) & 0xfffffff800000000 |
          (ulong)(uint)((int)param_1 / 0x40) << 3;
  uVar7 = 1L << ((ulong)uVar1 & 0x3f);
  do {
    while( true ) {
      while( true ) {
        lVar5 = 0;
        tStack_90.tv_sec = 0;
        tStack_90.tv_usec = 0;
        do {
          fStack_80.fds_bits[lVar5] = 0;
          lVar5 = lVar5 + 1;
        } while (lVar5 != 0x10);
        *(ulong *)((long)fStack_80.fds_bits + uVar6) =
             *(ulong *)((long)fStack_80.fds_bits + uVar6) | uVar7;
        iVar2 = select(0x400,&fStack_80,(fd_set *)0x0,(fd_set *)0x0,__timeout);
        if (iVar2 != 0) break;
        if (param_2 == 0) {
          return 0;
        }
      }
      if (iVar2 != 1) break;
      if ((uVar7 & *(ulong *)((long)fStack_80.fds_bits + uVar6)) == 0) {
        return -5;
      }
      sVar4 = read(param_1,param_3,(long)param_4);
      iVar2 = (int)sVar4;
      if (iVar2 != -1) {
        if (iVar2 == 0) {
          iVar2 = -1;
        }
        return iVar2;
      }
      piVar3 = __errno_location();
      if (*piVar3 != 4) {
        return -3;
      }
    }
    if (iVar2 != -1) {
      return -6;
    }
    piVar3 = __errno_location();
  } while (*piVar3 == 4);
  return -2;
}

