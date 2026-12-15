// 功能：功能未能确认；可见对 lt__error_string、lt__set_last_error 的调用。
// rea decompile_all
// name: lt_dlsym
// address: 0x104eec
// body: available
// range: 0x104eec-0x1050c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d84d7d013d5476a62604ff36e9bd34fc1eeb7b0c0133759f2dd3c8fc2730cd53
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long lt_dlsym(long param_1,char *param_2)

{
  undefined8 uVar1;
  size_t sVar2;
  char *pcVar3;
  size_t sVar4;
  size_t sVar5;
  undefined8 uVar6;
  long lVar7;
  char *pcVar8;
  char acStack_80 [128];
  
  if (param_1 == 0) {
    uVar1 = 0xc;
LAB_00104f0c:
    lt__error_string(uVar1);
    lt__set_last_error();
    return 0;
  }
  if (param_2 == (char *)0x0) {
    uVar1 = 10;
    goto LAB_00104f0c;
  }
  if (*param_2 == '\0') {
    sVar2 = 0;
  }
  else {
    sVar2 = strlen(param_2);
  }
  pcVar3 = *(char **)(*(long *)(param_1 + 8) + 8);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    sVar4 = 0;
  }
  else {
    sVar4 = strlen(pcVar3);
  }
  pcVar3 = *(char **)(param_1 + 0x18);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    sVar5 = 0;
  }
  else {
    sVar5 = strlen(pcVar3);
  }
  lVar7 = sVar2 + sVar4 + sVar5;
  if (lVar7 + 5U < 0x80) {
    pcVar3 = acStack_80;
  }
  else {
    pcVar3 = (char *)lt__malloc(lVar7 + 6);
    if (pcVar3 == (char *)0x0) {
      uVar1 = 0xd;
      goto LAB_00104f0c;
    }
  }
  uVar1 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x38);
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar6 = lt__get_last_error();
    pcVar8 = *(char **)(*(long *)(param_1 + 8) + 8);
    if (pcVar8 == (char *)0x0) {
      strcpy(pcVar3,*(char **)(param_1 + 0x18));
    }
    else {
      strcpy(pcVar3,pcVar8);
      strcat(pcVar3,*(char **)(param_1 + 0x18));
    }
    strcat(pcVar3,"_LTX_");
    strcat(pcVar3,param_2);
    lVar7 = (**(code **)(*(long *)(param_1 + 8) + 0x20))
                      (uVar1,*(undefined8 *)(param_1 + 0x38),pcVar3);
    if (lVar7 != 0) goto LAB_00105048;
    lt__set_last_error(uVar6);
  }
  pcVar8 = *(char **)(*(long *)(param_1 + 8) + 8);
  if (pcVar8 == (char *)0x0) {
    strcpy(pcVar3,param_2);
  }
  else {
    strcpy(pcVar3,pcVar8);
    strcat(pcVar3,param_2);
  }
  lVar7 = (**(code **)(*(long *)(param_1 + 8) + 0x20))(uVar1,*(undefined8 *)(param_1 + 0x38),pcVar3)
  ;
LAB_00105048:
  if (pcVar3 == acStack_80) {
    return lVar7;
  }
  free(pcVar3);
  return lVar7;
}

