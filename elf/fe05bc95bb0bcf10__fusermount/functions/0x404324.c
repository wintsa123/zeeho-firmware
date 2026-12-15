// 功能：功能未能确认；可见对 strlen、strncmp 的调用。
// rea decompile_all
// name: FUN_00404324
// address: 0x404324
// body: available
// range: 0x404324-0x404413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d319cc9819623364fc3111cc7119cbb13a599c9d8e74c6825a94a714c76c6f08
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00404324(char *param_1)

{
  bool bVar1;
  int iVar2;
  __uid_t __ruid;
  size_t __n;
  int *piVar3;
  undefined1 auStack_80 [16];
  uint local_70;
  
  __n = strlen(param_1);
  iVar2 = strncmp(param_1,"/etc/mtab",__n);
  if ((iVar2 == 0) && ("/etc/mtab"[__n] == '/')) {
    return false;
  }
  iVar2 = FUN_004049c0("/etc/mtab",auStack_80);
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    bVar1 = *piVar3 == 2;
    goto LAB_0040439c;
  }
  if ((local_70 & 0xf000) == 0xa000) {
    return false;
  }
  __ruid = getuid();
  if (__ruid != 0) {
    setreuid(0,0xffffffff);
  }
  iVar2 = access("/etc/mtab",2);
  if (iVar2 == -1) {
    piVar3 = __errno_location();
    iVar2 = *piVar3;
    if (__ruid != 0) goto LAB_004043ec;
  }
  else {
    if (__ruid == 0) {
      return true;
    }
    iVar2 = 0;
LAB_004043ec:
    setreuid(__ruid,0xffffffff);
  }
  bVar1 = iVar2 == 0x1e;
LAB_0040439c:
  return !bVar1;
}

