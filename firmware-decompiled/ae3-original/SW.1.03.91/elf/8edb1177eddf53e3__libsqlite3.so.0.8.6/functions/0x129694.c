// 功能：功能未能确认；检查条件 param_3 < 0。
// rea decompile_all
// name: FUN_00129694
// address: 0x129694
// body: available
// range: 0x129694-0x1297b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00129694(long param_1,uint *param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long local_8;
  
  if (((*(char *)(param_1 + 0x13) != '\0') && (*(int *)(param_1 + 0x1c) != 0)) ||
     (*(int *)(*(long *)(param_1 + 0x118) + 0x18) != 0)) {
    iVar3 = 0;
    goto LAB_00129780;
  }
  uVar1 = *param_2;
  iVar3 = 0;
  if ((uVar1 == 0) || (uVar1 == *(uint *)(param_1 + 0xbc))) goto LAB_00129780;
  local_8 = 0;
  if (*(char *)(param_1 + 0x14) == '\0') {
LAB_001296f0:
    lVar4 = FUN_00129594(uVar1);
    if (lVar4 == 0) {
      iVar3 = 7;
    }
    else {
      FUN_00124954(param_1);
      iVar3 = FUN_00113be8(*(undefined8 *)(param_1 + 0x118),uVar1);
      if (iVar3 == 0) {
        FUN_0011d3bc(*(undefined8 *)(param_1 + 0x110));
        *(uint *)(param_1 + 0xbc) = uVar1;
        uVar5 = (ulong)uVar1;
        *(long *)(param_1 + 0x110) = lVar4;
        uVar2 = 0;
        if (uVar5 != 0) {
          uVar2 = (undefined4)((long)(uVar5 + local_8 + -1) / (long)uVar5);
        }
        *(undefined4 *)(param_1 + 0x1c) = uVar2;
        goto LAB_00129780;
      }
    }
  }
  else {
    if ((**(long **)(param_1 + 0x48) == 0) ||
       (iVar3 = FUN_00112b4c(*(long **)(param_1 + 0x48),&local_8), iVar3 == 0)) goto LAB_001296f0;
    lVar4 = 0;
  }
  FUN_0011d3bc(lVar4);
LAB_00129780:
  *param_2 = *(uint *)(param_1 + 0xbc);
  if (iVar3 == 0) {
    if (param_3 < 0) {
      param_3 = (int)*(short *)(param_1 + 0xb2);
    }
    *(short *)(param_1 + 0xb2) = (short)param_3;
    FUN_00124ab4(param_1);
  }
  return iVar3;
}

