// 功能：功能未能确认；可见对 calloc、memcpy 的调用。
// rea decompile_all
// name: new_menu_sp
// address: 0x103ed0
// body: available
// range: 0x103ed0-0x103f7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d67d934c46c8b6d9bd58d29e8c0db3d9991f1121d42268ae6e0b07454cc8e6ae
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * new_menu_sp(long param_1,long *param_2)

{
  char cVar1;
  void *__dest;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  
  __dest = calloc(1,0xb8);
  if (__dest == (void *)0x0) {
    iVar4 = -1;
  }
  else {
    memcpy(__dest,&_nc_Default_Menu,0xb8);
    *(undefined2 *)((long)__dest + 0xb4) = 0;
    *(undefined2 *)((long)__dest + 4) = *(undefined2 *)((long)__dest + 8);
    *(undefined2 *)((long)__dest + 6) = *(undefined2 *)((long)__dest + 10);
    uVar2 = *(undefined8 *)(param_1 + 0x90);
    *(undefined8 *)((long)__dest + 0x40) = uVar2;
    *(undefined8 *)((long)__dest + 0x48) = uVar2;
    if (param_2 == (long *)0x0) {
      return __dest;
    }
    if (*param_2 == 0) {
      return __dest;
    }
    cVar1 = _nc_Connect_Items(__dest,param_2);
    if (cVar1 != '\0') {
      return __dest;
    }
    iVar4 = -0xb;
    free(__dest);
  }
  piVar3 = __errno_location();
  *piVar3 = iVar4;
  return (void *)0x0;
}

