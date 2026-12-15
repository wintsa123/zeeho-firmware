// 功能：功能未能确认；可见对 __snprintf_chk、__errno_location 的调用。
// rea decompile_all
// name: FUN_0012e608
// address: 0x12e608
// body: available
// range: 0x12e608-0x12e76f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61d5082033fafaa400a949fc7d67bfc61c97eeb12a6c452e14928ab6e3ef30b7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0012e608(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int *piVar5;
  
  if (0 < *(int *)(param_1 + 0x2420)) {
    return 0;
  }
  lVar1 = param_1 + 0x1220;
  __snprintf_chk(lVar1,0x400,1,0x400,"%s/..namedfork/rsrc",param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x2f88) = 0;
  iVar2 = FUN_0012e43c(lVar1);
  *(int *)(param_1 + 0x2420) = iVar2;
  if (-1 < iVar2) {
    lVar3 = FUN_0012e410();
    *(long *)(param_1 + 0x3028) = lVar3;
    if (0 < lVar3) {
      return 0;
    }
    if ((*(uint *)(param_1 + 0x242c) >> 5 & 1) != 0) {
      return 0;
    }
    if (-1 < *(int *)(param_1 + 0x2420)) {
      FUN_0012e4e4();
    }
    *(undefined4 *)(param_1 + 0x2420) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2420) == -0x2d) {
    *(undefined4 *)(param_1 + 0x2f88) = 0x2d;
    return 0x2d;
  }
  __snprintf_chk(lVar1,0x400,1,0x400,"%s._%s",param_1 + 0x810,param_1 + 0x1010);
  *(undefined4 *)(param_1 + 0x2f88) = 0;
  iVar2 = FUN_0012e43c(lVar1);
  *(int *)(param_1 + 0x2420) = iVar2;
  if (iVar2 < 0) {
    __snprintf_chk(lVar1,0x400,1,0x400,"%s.AppleDouble/%s",param_1 + 0x810,param_1 + 0x1010);
    *(undefined4 *)(param_1 + 0x2f88) = 0;
    iVar2 = FUN_0012e43c(lVar1);
    *(int *)(param_1 + 0x2420) = iVar2;
    if (iVar2 < 0) {
      if (iVar2 == -1) {
        piVar5 = __errno_location();
        FUN_0012e484(param_1,*piVar5);
      }
      *(undefined4 *)(param_1 + 0x2420) = 0xffffffff;
      return *(undefined4 *)(param_1 + 0x2f88);
    }
  }
  uVar4 = FUN_0012e410();
  *(undefined8 *)(param_1 + 0x3028) = uVar4;
  return 0;
}

