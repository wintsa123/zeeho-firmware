// 功能：功能未能确认；可见对 select、__errno_location 的调用。
// rea decompile_all
// name: FUN_0031babc
// address: 0x31babc
// body: available
// range: 0x31babc-0x31babf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0031babc(uint param_1,long param_2,uint param_3,int *param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  timeval *__timeout;
  int iVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  ssize_t sVar7;
  char *pcVar8;
  ulong uVar9;
  uint uVar10;
  size_t __n;
  ulong uVar11;
  int iStack_a8;
  int iStack_94;
  timeval tStack_90;
  fd_set fStack_80;
  
  iStack_94 = 0;
  piVar2 = &iStack_94;
  if (param_4 != (int *)0x0) {
    piVar2 = param_4;
  }
  if (param_3 == 0) {
    iStack_a8 = 0;
  }
  else {
    uVar10 = param_1 + 0x3f;
    if (-1 < (int)param_1) {
      uVar10 = param_1;
    }
    __n = (size_t)param_3;
    uVar1 = param_1 & 0x3f;
    if (-1 < (int)-param_1) {
      uVar1 = -(-param_1 & 0x3f);
    }
    __timeout = &tStack_90;
    if (param_5 < 1) {
      __timeout = (timeval *)0x0;
    }
    uVar11 = -(ulong)((uint)((int)uVar10 >> 6) >> 0x1f) & 0xfffffff800000000 |
             (ulong)(uint)((int)uVar10 >> 6) << 3;
    uVar9 = 1L << ((ulong)uVar1 & 0x3f);
    iStack_a8 = 0;
    do {
      while( true ) {
        while( true ) {
          lVar5 = 0;
          do {
            fStack_80.fds_bits[lVar5] = 0;
            lVar5 = lVar5 + 1;
          } while (lVar5 != 0x10);
          *(ulong *)((long)fStack_80.fds_bits + uVar11) =
               *(ulong *)((long)fStack_80.fds_bits + uVar11) | uVar9;
          tStack_90.tv_sec = (long)(param_5 / 1000);
          tStack_90.tv_usec = (long)((param_5 % 1000) * 1000);
          iVar3 = select(param_1 + 1,&fStack_80,(fd_set *)0x0,(fd_set *)0x0,__timeout);
          piVar6 = __errno_location();
          *piVar2 = *piVar6;
          if (0 < iVar3) break;
          if (iVar3 == 0) {
            return 0;
          }
          iVar4 = *piVar6;
          if (iVar4 != 4 && iVar4 != 0xb) {
            pcVar8 = strerror(iVar4);
            ecLog(1,4,"ERROR","[Socket]getLoop: recv select error, n=%d, %s",iVar3,pcVar8);
            return iStack_a8;
          }
        }
        uVar10 = (uint)__n;
        if ((uVar9 & *(ulong *)((long)fStack_80.fds_bits + uVar11)) != 0) break;
joined_r0x0031bc3c:
        if (uVar10 == 0) {
          return iStack_a8;
        }
      }
      sVar7 = recv(param_1,(void *)(param_2 + iStack_a8),__n,0);
      iVar4 = (int)sVar7;
      iVar3 = *piVar6;
      *piVar2 = iVar3;
      if (0 < iVar4) {
        iStack_a8 = iStack_a8 + iVar4;
        uVar10 = uVar10 - iVar4;
        __n = (size_t)uVar10;
        goto joined_r0x0031bc3c;
      }
    } while (iVar4 != 0 && iVar3 == 4);
    iStack_a8 = -1;
  }
  return iStack_a8;
}

