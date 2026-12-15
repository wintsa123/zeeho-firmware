// 功能：功能未能确认；可见对 calloc、getpid 的调用。
// rea decompile_all
// name: rtnl_open
// address: 0x10431c
// body: available
// range: 0x10431c-0x1043ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * rtnl_open(void)

{
  __pid_t _Var1;
  int iVar2;
  int *__ptr;
  time_t tVar3;
  socklen_t local_4;
  
  __ptr = calloc(1,0x20);
  if (__ptr != (int *)0x0) {
    local_4 = 0xc;
    _Var1 = getpid();
    __ptr[4] = _Var1;
    iVar2 = socket(0x10,3,0);
    *__ptr = iVar2;
    if (-1 < iVar2) {
      *(undefined2 *)(__ptr + 3) = 0x10;
      *(undefined4 *)((long)__ptr + 0xe) = 0;
      *(undefined2 *)((long)__ptr + 0x12) = 0;
      __ptr[5] = 1;
      iVar2 = bind(iVar2,(sockaddr *)(__ptr + 3),local_4);
      if ((((-1 < iVar2) &&
           (iVar2 = getsockname(*__ptr,(sockaddr *)(__ptr + 3),&local_4), -1 < iVar2)) &&
          (local_4 == 0xc)) && ((short)__ptr[3] == 0x10)) {
        tVar3 = time((time_t *)0x0);
        __ptr[1] = (int)tVar3;
        return __ptr;
      }
      close(*__ptr);
    }
    free(__ptr);
  }
  return (int *)0x0;
}

