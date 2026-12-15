// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00403cac
// address: 0x403cac
// body: available
// range: 0x403cac-0x403d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bcc27da779ed2af1b0d42af271cc9309b04f224f7afeafb3b7580f8a80099ac0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x403ce4 to 0x403468 FUN_00403468 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00403cac(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  
  uVar4 = strlen(param_1);
  if (1 < uVar4) {
LAB_00403d1c:
    uVar6 = 0;
    do {
      if (uVar4 <= uVar6) {
        DAT_00417a18 = param_1;
        return;
      }
      pcVar1 = param_1 + uVar6;
      pcVar2 = param_1 + uVar6;
      uVar6 = (ulong)((int)uVar6 + 1);
    } while (*pcVar1 != ':');
    *pcVar2 = '\0';
    DAT_00417a20 = param_1 + uVar6;
    DAT_00417a18 = param_1;
    return;
  }
  cVar3 = *param_1;
  if (cVar3 == 'l') {
    uVar5 = 4;
  }
  else if (cVar3 == 's') {
    uVar5 = 2;
  }
  else {
    if (cVar3 != 'h') {
      fprintf(stderr,"out123: [src/out123.c:%i] error: \"%s\" is no valid output\n",0xd8,param_1);
      uVar4 = FUN_0040391c(1);
      goto LAB_00403d1c;
    }
    uVar5 = 1;
  }
  FUN_00403468(uVar5);
  return;
}

