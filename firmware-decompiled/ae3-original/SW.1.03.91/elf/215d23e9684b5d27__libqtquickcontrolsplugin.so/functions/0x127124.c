// 功能：功能未能确认；函数体调用了 FUN_00127108、FUN_0011f3e0。
// rea decompile_all
// name: FUN_00127124
// address: 0x127124
// body: available
// range: 0x127124-0x1272bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 51a358c91c42d405aa84d380e91e07d11d33c595ad5a39d33d9c808c259d2fb9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00127124(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  
  bVar4 = *(byte *)(param_2 + 0x5c) >> 5;
  uVar7 = 1;
  if (bVar4 == 1) {
LAB_00127158:
    FUN_00127108(param_1,uVar7);
  }
  else if (bVar4 == 3) {
    uVar7 = 0;
    goto LAB_00127158;
  }
  iVar1 = *(int *)(param_2 + 0x40);
  iVar2 = *(int *)(param_2 + 0x44);
  iVar5 = FUN_0011f3e0((double)*(int *)(param_2 + 0x48) * 0.125);
  iVar6 = FUN_0011f3e0((double)*(int *)(param_2 + 0x4c) * 0.125);
  *(byte *)(param_1 + 0x69) = *(byte *)(param_2 + 0x5c) >> 4 & 1;
  if ((iVar1 == 0) && (iVar2 == 0)) {
    if ((iVar5 != 0) || (iVar6 != 0)) {
      FUN_001270a8(((double)iVar5 / 15.0) * *(double *)(param_1 + 0x60),param_1);
      FUN_00127070(((double)iVar6 / 15.0) * *(double *)(param_1 + 0x60),param_1);
      if (iVar5 != 0) goto LAB_00127248;
LAB_001271dc:
      if (iVar6 != 0) goto LAB_001271e0;
    }
LAB_00127260:
    bVar4 = *(byte *)(param_2 + 0x12) | 4;
  }
  else {
    FUN_001270a8((double)iVar1 * 0.5,param_1);
    FUN_00127070((double)iVar2 * 0.5,param_1);
    if ((iVar1 == 0) && (iVar5 == 0)) {
LAB_00127254:
      if (iVar2 == 0) goto LAB_001271dc;
LAB_001271e0:
      if ((*(double *)(param_1 + 0x38) < *(double *)(param_1 + 0x30)) ||
         ((cVar3 = FUN_00126f6c(param_1), cVar3 == '\0' &&
          (cVar3 = FUN_00126f60(param_1), cVar3 == '\0')))) goto LAB_00127260;
    }
    else {
LAB_00127248:
      if ((*(double *)(param_1 + 0x28) < *(double *)(param_1 + 0x20)) ||
         ((cVar3 = FUN_00126f54(param_1), cVar3 == '\0' &&
          (cVar3 = FUN_00126f48(param_1), cVar3 == '\0')))) goto LAB_00127254;
    }
    bVar4 = *(byte *)(param_2 + 0x12) & 0xfb;
  }
  *(byte *)(param_2 + 0x12) = bVar4;
  return;
}

