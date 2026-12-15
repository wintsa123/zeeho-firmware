// 功能：功能未能确认；可见对 compare 的调用。
// rea decompile_all
// name: FUN_00430b98
// address: 0x430b98
// body: available
// range: 0x430b98-0x430d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00430b98(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  
  lVar3 = (long)param_2 - (long)param_1;
  if (0 < lVar3 >> 7) {
    puVar1 = param_1 + (lVar3 >> 7) * 0x10;
    uVar4 = param_3[1];
    do {
      if (param_1[1] == uVar4) {
        iVar2 = std::char_traits<char>::compare((char *)*param_1,(char *)*param_3,uVar4);
        if (iVar2 == 0) goto LAB_00430c24;
      }
      if ((uVar4 == param_1[5]) &&
         (iVar2 = std::char_traits<char>::compare((char *)param_1[4],(char *)*param_3,uVar4),
         iVar2 == 0)) {
        return param_1 + 4;
      }
      if ((uVar4 == param_1[9]) &&
         (iVar2 = std::char_traits<char>::compare((char *)param_1[8],(char *)*param_3,uVar4),
         iVar2 == 0)) {
        return param_1 + 8;
      }
      if ((uVar4 == param_1[0xd]) &&
         (iVar2 = std::char_traits<char>::compare((char *)param_1[0xc],(char *)*param_3,uVar4),
         iVar2 == 0)) {
        return param_1 + 0xc;
      }
      param_1 = param_1 + 0x10;
    } while (param_1 != puVar1);
    lVar3 = (long)param_2 - (long)param_1;
  }
  lVar3 = lVar3 >> 5;
  if (lVar3 == 2) {
    uVar4 = param_3[1];
    goto LAB_00430d10;
  }
  if (lVar3 == 3) {
    uVar4 = param_3[1];
    if (param_1[1] != uVar4) {
      param_1 = param_1 + 4;
LAB_00430d10:
      if (uVar4 == param_1[1]) {
        iVar2 = std::char_traits<char>::compare((char *)*param_1,(char *)*param_3,uVar4);
        if (iVar2 == 0) goto LAB_00430c24;
        param_1 = param_1 + 4;
      }
      else {
        param_1 = param_1 + 4;
      }
      goto LAB_00430ccc;
    }
    iVar2 = std::char_traits<char>::compare((char *)*param_1,(char *)*param_3,param_1[1]);
    if (iVar2 != 0) {
      param_1 = param_1 + 4;
      goto LAB_00430d10;
    }
  }
  else {
    if (lVar3 != 1) goto LAB_00430c28;
    uVar4 = param_3[1];
LAB_00430ccc:
    if (uVar4 != param_1[1]) goto LAB_00430c28;
    iVar2 = std::char_traits<char>::compare((char *)*param_1,(char *)*param_3,uVar4);
    if (iVar2 != 0) {
      return param_2;
    }
  }
LAB_00430c24:
  param_2 = param_1;
LAB_00430c28:
  return param_2;
}

