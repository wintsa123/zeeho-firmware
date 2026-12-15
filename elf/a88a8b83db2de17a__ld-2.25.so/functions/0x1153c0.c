// 功能：功能未能确认；可见对 CallSupervisor、__assert_fail 的调用。
// rea decompile_all
// name: getcwd
// address: 0x1153c0
// body: available
// range: 0x1153c0-0x11589b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e69f355e6641520b188f4f7a48eed7a3dde2341dfa81e98b9600782c72bb379b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1157b8 to 0x114bc0 __assert_fail (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001154c0) */
/* WARNING: Removing unreachable block (ram,0x001154ac) */
/* WARNING: Removing unreachable block (ram,0x00115888) */
/* WARNING: Removing unreachable block (ram,0x001156d4) */
/* WARNING: Removing unreachable block (ram,0x001154cc) */
/* WARNING: Removing unreachable block (ram,0x0011581c) */
/* WARNING: Removing unreachable block (ram,0x00115824) */
/* WARNING: Removing unreachable block (ram,0x001154e0) */
/* WARNING: Removing unreachable block (ram,0x001154e4) */
/* WARNING: Removing unreachable block (ram,0x001154f0) */
/* WARNING: Removing unreachable block (ram,0x00115808) */
/* WARNING: Removing unreachable block (ram,0x0011580c) */
/* WARNING: Removing unreachable block (ram,0x00115510) */
/* WARNING: Removing unreachable block (ram,0x00115518) */
/* WARNING: Removing unreachable block (ram,0x00115528) */
/* WARNING: Removing unreachable block (ram,0x00115538) */
/* WARNING: Removing unreachable block (ram,0x00115728) */
/* WARNING: Removing unreachable block (ram,0x00115730) */
/* WARNING: Removing unreachable block (ram,0x0011573c) */
/* WARNING: Removing unreachable block (ram,0x00115544) */
/* WARNING: Removing unreachable block (ram,0x00115558) */
/* WARNING: Removing unreachable block (ram,0x00115610) */
/* WARNING: Removing unreachable block (ram,0x00115630) */
/* WARNING: Removing unreachable block (ram,0x00115640) */
/* WARNING: Removing unreachable block (ram,0x0011564c) */
/* WARNING: Removing unreachable block (ram,0x00115658) */
/* WARNING: Removing unreachable block (ram,0x0011587c) */
/* WARNING: Removing unreachable block (ram,0x00115670) */
/* WARNING: Removing unreachable block (ram,0x001156b0) */
/* WARNING: Removing unreachable block (ram,0x001156b4) */
/* WARNING: Removing unreachable block (ram,0x00115838) */
/* WARNING: Removing unreachable block (ram,0x00115844) */
/* WARNING: Removing unreachable block (ram,0x00115874) */
/* WARNING: Removing unreachable block (ram,0x001156b8) */
/* WARNING: Removing unreachable block (ram,0x00115868) */
/* WARNING: Removing unreachable block (ram,0x00115564) */
/* WARNING: Removing unreachable block (ram,0x00115578) */
/* WARNING: Removing unreachable block (ram,0x00115580) */
/* WARNING: Removing unreachable block (ram,0x00115584) */
/* WARNING: Removing unreachable block (ram,0x00115740) */
/* WARNING: Removing unreachable block (ram,0x001156e4) */
/* WARNING: Removing unreachable block (ram,0x001156e8) */
/* WARNING: Removing unreachable block (ram,0x001156f8) */

char * getcwd(char *__buf,size_t __size)

{
  char *__ptr;
  __dev_t _Var1;
  __ino_t _Var2;
  int iVar3;
  char *local_a0;
  int local_94;
  __dev_t local_80;
  __ino_t local_78;
  
  CallSupervisor(0);
  iVar3 = (int)__buf;
  if (__buf < (char *)0xfffffffffffff001) {
    if (0 < iVar3) {
      if (*__buf == '/') {
        return __buf;
      }
      local_94 = rtld_errno;
      goto LAB_00115410;
    }
    local_94 = rtld_errno;
    if (iVar3 == 0) goto LAB_00115410;
  }
  else {
    local_94 = -iVar3;
  }
  if (local_94 != 0x24) {
    if (local_94 != 0x22) {
      rtld_errno = local_94;
      return (char *)0x0;
    }
    if (__buf == (char *)0x0 && __size == 0) {
      rtld_errno = local_94;
                    /* WARNING: Subroutine does not return */
      __assert_fail("errno != ERANGE || buf != NULL || size != 0",
                    "../sysdeps/unix/sysv/linux/getcwd.c",0x79,"__getcwd");
    }
    rtld_errno = local_94;
    return (char *)0x0;
  }
LAB_00115410:
  __ptr = __buf + __size;
  local_a0 = __ptr + -1;
  rtld_errno = local_94;
  __ptr[-1] = '\0';
  iVar3 = __GI___lxstat64(0,".",(stat *)&local_80);
  _Var2 = local_78;
  _Var1 = local_80;
  if ((-1 < iVar3) && (iVar3 = __GI___lxstat64(0,"/",(stat *)&local_80), -1 < iVar3)) {
    if (_Var2 == local_78 && _Var1 == local_80) {
      if (__buf + (__size - 1) == local_a0) {
        local_a0 = __ptr + -2;
        (__buf + (__size - 1))[-1] = '/';
      }
      memmove(__buf,local_a0,(long)__ptr - (long)local_a0);
      if (__size == 0) {
        __buf = realloc(__ptr,(long)__ptr - (long)local_a0);
        if (__buf == (char *)0x0) {
          __buf = __ptr;
        }
      }
      rtld_errno = local_94;
      return __buf;
    }
    CallSupervisor(0);
    rtld_errno = 100;
  }
  return (char *)0x0;
}

