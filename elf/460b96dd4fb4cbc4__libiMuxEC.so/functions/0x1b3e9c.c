// 功能：功能未能确认；可见对 select、__errno_location 的调用。
// rea decompile_all
// name: FUN_001b3e9c
// address: 0x1b3e9c
// body: available
// range: 0x1b3e9c-0x1b3e9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001b3e9c(uint param_1,int param_2,uint param_3)

{
  int __nfds;
  int __errnum;
  FILE *__stream;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  long lVar4;
  timeval *__timeout;
  timeval tStack_90;
  fd_set fStack_80;
  
  if ((int)param_1 < 0) {
    iVar1 = -1;
    if (1 < DAT_0035e614) {
      fprintf(_stderr,"ERROR: invalid fd in check_fd %d\n",(ulong)param_1);
      return -1;
    }
  }
  else {
    lVar4 = 0;
    do {
      fStack_80.fds_bits[lVar4] = 0;
      lVar4 = lVar4 + 1;
    } while (lVar4 != 0x10);
    __timeout = (timeval *)0x0;
    fStack_80.fds_bits[(int)param_1 >> 6] =
         1L << (param_1 & 0x3f) | fStack_80.fds_bits[(int)param_1 >> 6];
    if (param_3 != 0) {
      __timeout = &tStack_90;
      tStack_90.tv_sec = (ulong)param_3 / 1000;
      tStack_90.tv_usec = ((ulong)param_3 + tStack_90.tv_sec * -1000) * 1000;
    }
    __nfds = param_1 + 1;
    while( true ) {
      if (param_2 == 1) {
        iVar1 = select(__nfds,(fd_set *)0x0,&fStack_80,(fd_set *)0x0,__timeout);
      }
      else if (param_2 == 0) {
        iVar1 = select(__nfds,&fStack_80,(fd_set *)0x0,(fd_set *)0x0,__timeout);
      }
      else {
        if (param_2 != 2) {
          return -1;
        }
        iVar1 = select(__nfds,(fd_set *)0x0,(fd_set *)0x0,&fStack_80,__timeout);
      }
      if (-1 < iVar1) {
        return iVar1;
      }
      piVar2 = __errno_location();
      __stream = _stderr;
      __errnum = *piVar2;
      if (__errnum != 4) break;
      if (1 < DAT_0035e614) {
        fprintf(_stderr,"%s: EINTR\n","socket_check_fd");
      }
    }
    if (__errnum == 0xb) {
      if (1 < DAT_0035e614) {
        fprintf(_stderr,"%s: EAGAIN\n","socket_check_fd");
      }
    }
    else {
      iVar1 = -1;
      if (1 < DAT_0035e614) {
        pcVar3 = strerror(__errnum);
        fprintf(__stream,"%s: select failed: %s\n","socket_check_fd",pcVar3);
      }
    }
  }
  return iVar1;
}

