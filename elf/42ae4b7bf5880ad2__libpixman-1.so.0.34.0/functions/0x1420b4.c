// 功能：功能未能确认；可见对 pixman_region32_init_rect、pixman_region32_init 的调用。
// rea decompile_all
// name: pixman_region32_init_rects
// address: 0x1420b4
// body: available
// range: 0x1420b4-0x142217 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x142214 to 0x140ad8 FUN_00140ad8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pixman_region32_init_rects(undefined8 *param_1,void *param_2,int param_3)

{
  undefined8 *__dest;
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  long *__ptr;
  int iVar4;
  int iVar5;
  
  if (param_3 == 1) {
    pixman_region32_init_rect();
  }
  else {
    pixman_region32_init();
    if (param_3 != 0) {
      uVar1 = FUN_0013f838(param_1,param_3);
      if ((int)uVar1 == 0) {
        return uVar1;
      }
      __dest = (undefined8 *)(param_1[2] + 0x10);
      if (param_1[2] == 0) {
        __dest = param_1;
      }
      piVar2 = memcpy(__dest,param_2,(long)param_3 << 4);
      iVar4 = 0;
      *(long *)(param_1[2] + 8) = (long)param_3;
      piVar3 = piVar2;
      for (iVar5 = 0; iVar5 < param_3; iVar5 = iVar5 + 1) {
        if ((*piVar3 < piVar3[2]) && (piVar3[1] < piVar3[3])) {
          if (iVar4 != 0) {
            uVar1 = *(undefined8 *)(piVar3 + 2);
            *(undefined8 *)(piVar2 + (long)(iVar5 - iVar4) * 4) = *(undefined8 *)piVar3;
            *(undefined8 *)(piVar2 + (long)(iVar5 - iVar4) * 4 + 2) = uVar1;
          }
        }
        else {
          iVar4 = iVar4 + 1;
        }
        piVar3 = piVar3 + 4;
      }
      *(long *)(param_1[2] + 8) = *(long *)(param_1[2] + 8) - (long)iVar4;
      __ptr = (long *)param_1[2];
      if (__ptr[1] == 0) {
        if (*__ptr != 0) {
          free(__ptr);
        }
        pixman_region32_init(param_1);
      }
      else {
        if (__ptr[1] != 1) {
          *(undefined4 *)param_1 = 0;
          *(undefined4 *)(param_1 + 1) = 0;
          uVar1 = FUN_00140ad8(param_1);
          return uVar1;
        }
        uVar1 = *(undefined8 *)(piVar2 + 2);
        *param_1 = *(undefined8 *)piVar2;
        param_1[1] = uVar1;
        if (*__ptr != 0) {
          free(__ptr);
        }
        param_1[2] = 0;
      }
    }
  }
  return 1;
}

