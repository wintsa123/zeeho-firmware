// 功能：功能未能确认；可见对 if_nameindex、__errno_location 的调用。
// rea decompile_all
// name: FUN_0049e0b0
// address: 0x49e0b0
// body: available
// range: 0x49e0b0-0x49e203 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0049e0b0(long *param_1)

{
  int iVar1;
  if_nameindex *__ptr;
  int *piVar2;
  void *__ptr_00;
  long lVar3;
  char *pcVar4;
  if_nameindex *piVar5;
  
  if ((int)param_1[1] != 0) {
    lVar3 = param_1[2];
    FUN_004161dc(2,"Daemonize..");
    iVar1 = FUN_0041b0c8(lVar3);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    iVar1 = FUN_0041b9ac();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
  }
  __ptr = if_nameindex();
  if (__ptr == (if_nameindex *)0x0) {
    piVar2 = __errno_location();
    pcVar4 = strerror(*piVar2);
    FUN_004161dc(5,"if_nameindex: %s",pcVar4);
    return 0xffffffff;
  }
  for (piVar5 = __ptr; pcVar4 = piVar5->if_name, pcVar4 != (char *)0x0; piVar5 = piVar5 + 1) {
    lVar3 = FUN_0049b448(param_1,pcVar4);
    if ((lVar3 == 0) && (__ptr_00 = (void *)FUN_0049adf4(param_1,pcVar4), __ptr_00 != (void *)0x0))
    {
      lVar3 = FUN_0049d648(param_1,__ptr_00,0);
      free(__ptr_00);
      if (lVar3 != 0) {
        *(undefined4 *)(lVar3 + 0xb8) = 1;
      }
    }
  }
  if_freenameindex(__ptr);
  if (*(int *)((long)param_1 + 0xc) != 0) {
    for (lVar3 = *param_1; lVar3 != 0; lVar3 = *(long *)(lVar3 + 0x30)) {
      if ((*(long *)(lVar3 + 0x260) != 0) && (*(int *)(lVar3 + 0xb9c) == 0)) {
        FUN_0048fd78();
      }
    }
  }
  FUN_0041c0f8(&LAB_004993dc,param_1);
  FUN_0041c144(FUN_0049d08c,param_1);
  FUN_0041c154();
  return 0;
}

