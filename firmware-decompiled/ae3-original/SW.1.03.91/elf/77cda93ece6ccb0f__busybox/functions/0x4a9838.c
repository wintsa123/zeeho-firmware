// 功能：功能未能确认；检查条件 param_2 == 0。
// rea decompile_all
// name: FUN_004a9838
// address: 0x4a9838
// body: available
// range: 0x4a9838-0x4a99b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_004a9838(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  char *pcVar5;
  long lVar6;
  code *pcVar7;
  long lVar8;
  char *pcVar9;
  
  lVar8 = DAT_00526e48;
  lVar6 = DAT_00526e48;
  if (param_1 == (char *)0x0) {
LAB_004a98a8:
    pcVar5 = "No current job";
    goto LAB_004a9964;
  }
  if (*param_1 != '%') {
LAB_004a9980:
    pcVar5 = "%s: no such job";
    goto LAB_004a9990;
  }
  cVar1 = param_1[1];
  pcVar9 = param_1 + 1;
  if (cVar1 == '\0') goto LAB_004a98a8;
  if (param_1[2] == '\0') {
    if (cVar1 == '+' || cVar1 == '%') goto LAB_004a98a8;
    if (cVar1 != '-') goto LAB_004a98b4;
    if (DAT_00526e48 == 0) {
      pcVar5 = "No previous job";
      goto LAB_004a9990;
    }
    pcVar5 = "No previous job";
    lVar6 = *(long *)(DAT_00526e48 + 0x28);
LAB_004a9964:
    if (lVar6 == 0) goto LAB_004a9990;
  }
  else {
LAB_004a98b4:
    iVar2 = FUN_004a7750(pcVar9);
    if (((iVar2 == 0) || (uVar3 = FUN_00419e48(pcVar9), uVar3 == 0)) || (DAT_005292c4 < uVar3)) {
      if (cVar1 == '?') {
        pcVar9 = param_1 + 2;
        pcVar7 = FUN_0043aac0;
      }
      else {
        pcVar7 = FUN_004a771c;
      }
      pcVar5 = "%s: no such job";
      lVar6 = 0;
      for (; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x28)) {
        lVar4 = (*pcVar7)(*(undefined8 *)(*(long *)(lVar8 + 0x10) + 8),pcVar9);
        if (lVar4 != 0) {
          if (lVar6 != 0) goto LAB_004a9990;
          pcVar5 = "%s: ambiguous";
          lVar6 = lVar8;
        }
      }
      goto LAB_004a9964;
    }
    lVar6 = DAT_00526e98 + (ulong)uVar3 * 0x30 + -0x30;
    if ((*(byte *)(lVar6 + 0x21) >> 3 & 1) == 0) goto LAB_004a9980;
  }
  if (param_2 == 0) {
    return lVar6;
  }
  if ((*(byte *)(lVar6 + 0x21) >> 1 & 1) != 0) {
    return lVar6;
  }
  pcVar5 = "job %s not created under job control";
LAB_004a9990:
  FUN_004a8ccc(pcVar5,param_1);
  return lVar6;
}

