// 功能：功能未能确认；可见对 getpt、grantpt 的调用。
// rea decompile_all
// name: openpty
// address: 0x101488
// body: available
// range: 0x101488-0x101653 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7c4b15448809118591473d962cf90d8e879ac728d37365f3729ef795beb47da9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x111fc8 in non-writable block .got, which contains the relocation for errno; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 openpty(int *param_1,int *param_2,char *param_3,termios *param_4,long param_5)

{
  long lVar1;
  undefined *puVar2;
  int __fd;
  int iVar3;
  char *__buf;
  void *pvVar4;
  size_t __size;
  char *__ptr;
  char acStack_1000 [4096];
  
  __fd = getpt();
  if (__fd != -1) {
    iVar3 = grantpt(__fd);
    if ((iVar3 == 0) && (iVar3 = unlockpt(__fd), iVar3 == 0)) {
      __size = 0x1000;
      __buf = acStack_1000;
LAB_0010151c:
      iVar3 = ptsname_r(__fd,__buf,__size);
      if (iVar3 == 0) {
        pvVar4 = memchr(__buf,0,__size);
        if (pvVar4 == (void *)0x0) {
          __size = __size << 1;
          __ptr = __buf;
          if (__buf != acStack_1000) goto LAB_00101504;
          while (__buf = malloc(__size), __buf != (char *)0x0) {
            while( true ) {
              if (__size != 0) goto LAB_0010151c;
              __size = 0x80;
              __ptr = __buf;
              if (__buf == acStack_1000) break;
LAB_00101504:
              __buf = realloc(__ptr,__size);
              if (__buf == (char *)0x0) goto LAB_00101560;
            }
          }
LAB_00101560:
          puVar2 = PTR_00111fc8;
          lVar1 = tpidr_el0;
          *(undefined4 *)(puVar2 + lVar1) = 0xc;
          __buf = __ptr;
        }
        else {
          iVar3 = open(__buf,0x102);
          if (iVar3 != -1) {
            if (param_4 != (termios *)0x0) {
              tcsetattr(iVar3,2,param_4);
            }
            if (param_5 != 0) {
              ioctl(iVar3,0x5414,param_5);
            }
            *param_1 = __fd;
            *param_2 = iVar3;
            if (param_3 != (char *)0x0) {
              strcpy(param_3,__buf);
            }
            if (__buf == acStack_1000) {
              return 0;
            }
            free(__buf);
            return 0;
          }
        }
      }
      if (__buf != acStack_1000) {
        free(__buf);
      }
    }
    close(__fd);
  }
  return 0xffffffff;
}

