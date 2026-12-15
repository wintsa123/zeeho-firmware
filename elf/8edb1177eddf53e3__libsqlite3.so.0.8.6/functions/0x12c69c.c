// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x58 处的操作。
// rea decompile_all
// name: FUN_0012c69c
// address: 0x12c69c
// body: available
// range: 0x12c69c-0x12c80f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12c710 to 0x12c51c FUN_0012c51c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x12c7c0 to 0x126580 FUN_00126580 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012c69c(long param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  lVar7 = 0;
  *(undefined1 *)(param_1 + 0x58) = 1;
  iVar3 = *(byte *)(param_1 + 0x5b) - 1;
  for (iVar8 = 0; iVar8 < iVar3; iVar8 = iVar8 + 1) {
    iVar1 = (uint)*(byte *)(param_1 + 0x5a) + iVar8 + 1;
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar2 = iVar1 / iVar3;
    }
    iVar1 = iVar1 - iVar2 * iVar3;
    lVar7 = param_1 + (long)iVar1 * 0x68 + 0x60;
    if ((*(int *)(param_1 + (long)iVar1 * 0x68 + 0x68) != 0) &&
       (uVar5 = FUN_00123b3c(lVar7), (int)uVar5 != 0)) {
      return uVar5;
    }
    if (*(long *)(param_1 + (long)iVar1 * 0x68 + 0x60) == 0) goto LAB_0012c74c;
  }
  if (iVar8 == iVar3) {
    uVar5 = FUN_0012c51c(param_1 + (long)iVar8 * 0x68 + 0x60,param_1 + 0x38);
    return uVar5;
  }
LAB_0012c74c:
  lVar6 = *(long *)(lVar7 + 0x28);
  *(char *)(param_1 + 0x5a) = (char)(lVar7 - (param_1 + 0x60) >> 3) * -0x3b;
  uVar5 = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(lVar7 + 0x28) = uVar5;
  *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (lVar6 == 0) {
    if (*(long *)(param_1 + 0x40) != 0) {
      lVar6 = FUN_00124b0c((long)*(int *)(param_1 + 0x54));
      *(long *)(param_1 + 0x40) = lVar6;
      if (lVar6 == 0) {
        return 7;
      }
    }
  }
  else {
    *(long *)(param_1 + 0x40) = lVar6;
    uVar4 = FUN_00112d60();
    *(undefined4 *)(param_1 + 0x54) = uVar4;
  }
  uVar5 = FUN_00126580(lVar7,FUN_0012c66c,lVar7);
  return uVar5;
}

