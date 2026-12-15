// 功能：功能未能确认；可见对 socket、getsockname 的调用。
// rea decompile_all
// name: nfnl_open
// address: 0x101ae0
// body: available
// range: 0x101ae0-0x101beb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69627b41fd6152261dcaa4c96792de4be82516b45e52855fd7e6825536e23ea2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * nfnl_open(void)

{
  socklen_t sVar1;
  int iVar2;
  int *__s;
  int *piVar3;
  time_t tVar4;
  socklen_t local_4;
  
  __s = malloc(0x1d0);
  if (__s == (int *)0x0) {
    return (int *)0x0;
  }
  memset(__s,0,0x1d0);
  iVar2 = socket(0x10,3,0xc);
  *__s = iVar2;
  if (iVar2 == -1) goto LAB_00101b70;
  *(undefined2 *)(__s + 1) = 0x10;
  *(undefined2 *)(__s + 4) = 0x10;
  local_4 = 0xc;
  getsockname(iVar2,(sockaddr *)(__s + 1),&local_4);
  sVar1 = local_4;
  if ((local_4 == 0xc) && ((short)__s[1] == 0x10)) {
    tVar4 = time((time_t *)0x0);
    __s[8] = (int)tVar4;
    __s[10] = 0x2000;
    iVar2 = entry(__s);
    if (-1 < iVar2) {
      local_4 = sVar1;
      getsockname(*__s,(sockaddr *)(__s + 1),&local_4);
      if (local_4 == 0xc) {
        __s[0xb] = __s[0xb] | 1;
        return __s;
      }
      goto LAB_00101b5c;
    }
  }
  else {
LAB_00101b5c:
    piVar3 = __errno_location();
    *piVar3 = 0x16;
  }
  close(*__s);
LAB_00101b70:
  free(__s);
  return (int *)0x0;
}

