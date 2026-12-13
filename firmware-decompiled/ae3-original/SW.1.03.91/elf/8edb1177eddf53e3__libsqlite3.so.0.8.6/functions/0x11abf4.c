// 功能：功能未能确认；可见对 memcpy、lseek64 的调用。
// rea decompile_all
// name: FUN_0011abf4
// address: 0x11abf4
// body: available
// range: 0x11abf4-0x11ad5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011abf4(long param_1,void *param_2,int param_3,long param_4)

{
  int iVar1;
  long lVar2;
  __off64_t _Var3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  size_t __n;
  int iVar7;
  void *pvVar8;
  
  lVar2 = *(long *)(param_1 + 0x50);
  pvVar5 = param_2;
  if (param_4 < lVar2) {
    pvVar8 = (void *)(*(long *)(param_1 + 0x68) + param_4);
    if (param_3 + param_4 <= lVar2) {
      memcpy(param_2,pvVar8,(long)param_3);
      return 0;
    }
    iVar6 = (int)lVar2 - (int)param_4;
    param_3 = param_3 - iVar6;
    __n = (size_t)iVar6;
    pvVar5 = (void *)((long)param_2 + __n);
    param_4 = param_4 + __n;
    memcpy(param_2,pvVar8,__n);
  }
  iVar6 = 0;
  pvVar8 = pvVar5;
  iVar7 = param_3;
  do {
    while( true ) {
      _Var3 = lseek64(*(int *)(param_1 + 0x18),param_4,0);
      if (_Var3 < 0) {
        piVar4 = __errno_location();
        *(int *)(param_1 + 0x20) = *piVar4;
        iVar1 = -1;
        goto LAB_0011acac;
      }
      iVar1 = (*(code *)PTR_read_001cbd50)(*(undefined4 *)(param_1 + 0x18),pvVar8,(long)iVar7);
      if (iVar7 == iVar1) goto LAB_0011ad30;
      if (iVar1 < 0) break;
      if (iVar1 == 0) goto LAB_0011ad30;
      iVar7 = iVar7 - iVar1;
      param_4 = param_4 + iVar1;
      iVar6 = iVar6 + iVar1;
      pvVar8 = (void *)((long)pvVar8 + (long)iVar1);
    }
    piVar4 = __errno_location();
  } while (*piVar4 == 4);
  iVar6 = 0;
  *(int *)(param_1 + 0x20) = *piVar4;
LAB_0011ad30:
  iVar1 = iVar1 + iVar6;
LAB_0011acac:
  if (param_3 == iVar1) {
    return 0;
  }
  if (iVar1 < 0) {
    return 0x10a;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  memset((void *)((long)pvVar5 + (long)iVar1),0,(long)(param_3 - iVar1));
  return 0x20a;
}

