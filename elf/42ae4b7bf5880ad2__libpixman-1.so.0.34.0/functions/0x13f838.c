// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_0013f838
// address: 0x13f838
// body: available
// range: 0x13f838-0x13f907 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13f874 to 0x13f6d4 FUN_0013f6d4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0013f838(undefined8 *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  size_t __size;
  void *pvVar4;
  long *__ptr;
  
  __ptr = (long *)param_1[2];
  if (__ptr == (long *)0x0) {
    param_2 = param_2 + 1;
    lVar2 = FUN_0013f71c((long)param_2);
    param_1[2] = lVar2;
    if (lVar2 != 0) {
      *(undefined8 *)(lVar2 + 8) = 1;
      lVar2 = param_1[2];
      uVar3 = param_1[1];
      *(undefined8 *)(lVar2 + 0x10) = *param_1;
      *(undefined8 *)(lVar2 + 0x18) = uVar3;
      goto LAB_0013f88c;
    }
  }
  else if (*__ptr == 0) {
    lVar2 = FUN_0013f71c((long)param_2);
    param_1[2] = lVar2;
    if (lVar2 != 0) {
      *(undefined8 *)(lVar2 + 8) = 0;
      goto LAB_0013f88c;
    }
  }
  else {
    iVar1 = (int)__ptr[1];
    if ((param_2 == 1) && (param_2 = iVar1, 500 < iVar1)) {
      param_2 = 0xfa;
    }
    param_2 = param_2 + iVar1;
    __size = FUN_0013f4e8((long)param_2);
    if ((__size != 0) && (pvVar4 = realloc(__ptr,__size), pvVar4 != (void *)0x0)) {
      param_1[2] = pvVar4;
LAB_0013f88c:
      *(long *)param_1[2] = (long)param_2;
      return 1;
    }
  }
  uVar3 = FUN_0013f6d4(param_1);
  return uVar3;
}

