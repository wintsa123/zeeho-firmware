// 功能：功能未能确认；可见对 xtables_strtoui、strcasecmp 的调用。
// rea decompile_all
// name: FUN_00107a78
// address: 0x107a78
// body: available
// range: 0x107a78-0x107bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00107a78(undefined8 *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  code *pcVar4;
  undefined **ppuVar5;
  char *__s1;
  undefined **ppuVar6;
  undefined1 local_14 [4];
  undefined1 auStack_10 [8];
  char *local_8;
  
  cVar1 = xtables_strtoui(*param_1,auStack_10,0,0,0xff);
  __s1 = (char *)*param_1;
  if (cVar1 == '\0') {
    ppuVar5 = &PTR_s_Minimize_Delay_0011ac70;
    *(char *)((long)param_1 + 0x29) = (char)*(undefined4 *)(param_1[2] + 0x2c);
    do {
      pcVar3 = *ppuVar5;
      ppuVar6 = ppuVar5 + -1;
      if (pcVar3 == (char *)0x0) {
        pcVar3 = "Symbolic name \"%s\" is unknown";
        pcVar4 = *(code **)(xt_params + 0x28);
        goto LAB_00107b2c;
      }
      ppuVar5 = ppuVar5 + 2;
      iVar2 = strcasecmp(__s1,pcVar3);
    } while (iVar2 != 0);
    *(undefined1 *)(param_1 + 5) = *(undefined1 *)ppuVar6;
  }
  else {
    xtables_strtoui(__s1,&local_8,local_14,0,0xff);
    *(char *)(param_1 + 5) = local_14[0];
    *(undefined1 *)((long)param_1 + 0x29) = 0xff;
    if (*local_8 != '/') goto LAB_00107b3c;
    cVar1 = xtables_strtoui(local_8 + 1,&local_8,local_14,0,0xff);
    if (cVar1 != '\0') goto LAB_00107b34;
    do {
      pcVar3 = "Illegal value: \"%s\"";
      pcVar4 = *(code **)(xt_params + 0x28);
LAB_00107b2c:
      (*pcVar4)(2,pcVar3,__s1);
LAB_00107b34:
      *(char *)((long)param_1 + 0x29) = local_14[0];
LAB_00107b3c:
    } while (*local_8 != '\0');
  }
  return;
}

