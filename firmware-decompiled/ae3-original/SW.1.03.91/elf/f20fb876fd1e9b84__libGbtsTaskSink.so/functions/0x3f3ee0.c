// 功能：功能未能确认；可见对 CsrBtBdAddrEqZero、returnAclConnectionElement 的调用。
// rea decompile_all
// name: FUN_003f3ee0
// address: 0x3f3ee0
// body: available
// range: 0x3f3ee0-0x3f3ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003f3ee0(long param_1,undefined8 param_2,char param_3)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  undefined8 local_18 [2];
  long local_8;
  
  local_18[0] = param_2;
  cVar3 = CsrBtBdAddrEqZero(local_18);
  if (cVar3 == '\0') {
    returnAclConnectionElement(param_1,local_18[0],&local_8);
    if (local_8 == 0) {
      uVar5 = 4;
    }
    else {
      *(char *)(local_8 + 0x75) = param_3;
      uVar5 = 0;
      if (param_3 == '\0') {
        FUN_003f3c58(param_1,local_18[0],*(undefined1 *)(local_8 + 0x77),
                     *(undefined2 *)(local_8 + 0x66));
        return 0;
      }
    }
    return uVar5;
  }
  *(char *)(param_1 + 0x130) = param_3;
  lVar6 = param_1 + 0x228;
  uVar7 = 0;
  do {
    while ((cVar3 = CsrBtBdAddrEqZero(lVar6), cVar3 == '\0' &&
           (*(char *)(lVar6 + 0x45) = param_3, param_3 == '\0'))) {
      uVar4 = (ulong)uVar7;
      puVar2 = (undefined2 *)(lVar6 + 0x36);
      puVar1 = (undefined1 *)(lVar6 + 0x47);
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x7c;
      FUN_003f3c58(param_1,*(undefined8 *)(param_1 + uVar4 * 0x7c + 0x228),*puVar1,*puVar2);
      if (uVar7 == 8) {
        return 0;
      }
    }
    uVar7 = uVar7 + 1;
    lVar6 = lVar6 + 0x7c;
  } while (uVar7 != 8);
  return 0;
}

