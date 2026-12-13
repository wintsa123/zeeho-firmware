// 功能：功能未能确认。
// rea decompile_all
// name: FUN_001a5260
// address: 0x1a5260
// body: available
// range: 0x1a5260-0x1a53db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001a5260(char *param_1,long param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  long lVar5;
  
  iVar1 = *(int *)(param_2 + 0x38);
  if (*(int *)(param_2 + 0x48) <= iVar1) {
    param_1[8] = '\x02';
    return 0;
  }
  lVar5 = *(long *)(param_2 + 8);
  iVar2 = *(int *)(param_2 + 0x68);
  cVar3 = *(char *)(lVar5 + iVar1);
  *param_1 = cVar3;
  if (((1 < iVar2) && (iVar1 != *(int *)(param_2 + 0x2c))) &&
     (*(int *)(*(long *)(param_2 + 0x10) + (long)iVar1 * 4) == -1)) {
LAB_001a534c:
    param_1[8] = '\x01';
    return 1;
  }
  if (cVar3 == '\\') {
    if (((param_3 & 1) == 0) || (iVar1 = iVar1 + 1, *(int *)(param_2 + 0x40) <= iVar1))
    goto LAB_001a534c;
    *(int *)(param_2 + 0x38) = iVar1;
    uVar4 = 1;
    *param_1 = *(char *)(lVar5 + iVar1);
    param_1[8] = '\x01';
  }
  else if (cVar3 == '[') {
    if (*(int *)(param_2 + 0x40) <= iVar1 + 1) {
LAB_001a5360:
      *param_1 = '[';
      param_1[8] = '\x01';
      return 1;
    }
    cVar3 = *(char *)(lVar5 + iVar1 + 1);
    *param_1 = cVar3;
    if (cVar3 == ':') {
      if ((param_3 >> 2 & 1) == 0) goto LAB_001a5360;
      uVar4 = 2;
      param_1[8] = '\x1e';
    }
    else if (cVar3 == '=') {
      uVar4 = 2;
      param_1[8] = '\x1c';
    }
    else {
      if (cVar3 != '.') goto LAB_001a5360;
      uVar4 = 2;
      param_1[8] = '\x1a';
    }
  }
  else if (cVar3 == ']') {
    uVar4 = 1;
    param_1[8] = '\x15';
  }
  else if (cVar3 == '^') {
    uVar4 = 1;
    param_1[8] = '\x19';
  }
  else {
    if (cVar3 != '-') goto LAB_001a534c;
    uVar4 = 1;
    param_1[8] = '\x16';
  }
  return uVar4;
}

