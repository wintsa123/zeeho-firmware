// 功能：功能未能确认；可见对 pixman_region32_intersect_rect、pixman_region32_not_empty 的调用。
// rea decompile_all
// name: FUN_00108978
// address: 0x108978
// body: available
// range: 0x108978-0x108b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00108978(int *param_1,long param_2,long param_3,long param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,int param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  iVar4 = param_9;
  if (param_9 < 0) {
    iVar4 = 0;
  }
  param_11 = param_9 + param_11;
  param_12 = param_10 + param_12;
  iVar1 = param_10;
  if (param_10 < 0) {
    iVar1 = 0;
  }
  *param_1 = iVar4;
  param_1[1] = iVar1;
  param_1[2] = param_11;
  param_1[3] = param_12;
  iVar2 = *(int *)(param_4 + 0xa0);
  if (param_11 < *(int *)(param_4 + 0xa0)) {
    iVar2 = param_11;
  }
  param_1[2] = iVar2;
  iVar3 = *(int *)(param_4 + 0xa4);
  param_1[4] = 0;
  param_1[5] = 0;
  if (param_12 < iVar3) {
    iVar3 = param_12;
  }
  param_1[3] = iVar3;
  if ((iVar4 < iVar2) && (iVar1 < iVar3)) {
    if (((((*(int *)(param_4 + 0x24) == 0) ||
          (iVar4 = FUN_001083dc(param_1,param_4 + 8,0,0), iVar4 != 0)) &&
         ((lVar5 = *(long *)(param_4 + 0x58), lVar5 == 0 ||
          (((iVar4 = pixman_region32_intersect_rect
                               (param_1,param_1,*(undefined4 *)(param_4 + 0x60),
                                *(undefined4 *)(param_4 + 100),*(undefined4 *)(lVar5 + 0xa0),
                                *(undefined4 *)(lVar5 + 0xa4)), iVar4 != 0 &&
            (iVar4 = pixman_region32_not_empty(param_1), iVar4 != 0)) &&
           ((*(int *)(*(long *)(param_4 + 0x58) + 0x24) == 0 ||
            (iVar4 = FUN_001083dc(param_1,*(long *)(param_4 + 0x58) + 8,-*(int *)(param_4 + 0x60),
                                  -*(int *)(param_4 + 100)), iVar4 != 0)))))))) &&
        ((*(int *)(param_2 + 0x24) == 0 ||
         (iVar4 = FUN_00108958(param_1,param_2,param_9 - param_5,param_10 - param_6), iVar4 != 0))))
       && ((lVar5 = *(long *)(param_2 + 0x58), lVar5 == 0 ||
           ((*(int *)(lVar5 + 0x24) == 0 ||
            (iVar4 = FUN_00108958(param_1,lVar5,param_9 - (param_5 - *(int *)(param_2 + 0x60)),
                                  param_10 - (param_6 - *(int *)(param_2 + 100))), iVar4 != 0))))))
    {
      if ((param_3 != 0) && (*(int *)(param_3 + 0x24) != 0)) {
        iVar4 = FUN_00108958(param_1,param_3,param_9 - param_7,param_10 - param_8);
        if (iVar4 == 0) {
          return false;
        }
        lVar5 = *(long *)(param_3 + 0x58);
        if ((lVar5 != 0) && (*(int *)(lVar5 + 0x24) != 0)) {
          iVar4 = FUN_00108958(param_1,lVar5,param_9 - (param_7 - *(int *)(param_3 + 0x60)),
                               param_10 - (param_8 - *(int *)(param_3 + 100)));
          return iVar4 != 0;
        }
      }
      return true;
    }
  }
  else {
    param_1[0] = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return false;
}

