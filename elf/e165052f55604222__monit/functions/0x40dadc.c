// 功能：功能未能确认；可见对 Mem_calloc、Str_dup 的调用。
// rea decompile_all
// name: FUN_0040dadc
// address: 0x40dadc
// body: available
// range: 0x40dadc-0x40dc43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9308e6d2b02fe0d4b5e891fb139a6f5378fa85147146852406cf5fe0dc635ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040dadc(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int __errcode;
  char *pcVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  char acStack_100 [256];
  
  pcVar2 = (char *)Mem_calloc(1,0x38,"addmatch","src/p.y",0xee2);
  uVar3 = Mem_calloc(1,0x40,"addmatch","src/p.y",0xee3);
  *(undefined8 *)(pcVar2 + 0x18) = uVar3;
  lVar4 = DAT_004a27c8;
  *(char **)(pcVar2 + 8) = DAT_004a27c0;
  uVar3 = 0;
  if (lVar4 != 0) {
    uVar3 = Str_dup();
  }
  *(undefined8 *)(pcVar2 + 0x10) = uVar3;
  pcVar2[0x30] = '\0';
  pcVar2[0x31] = '\0';
  pcVar2[0x32] = '\0';
  pcVar2[0x33] = '\0';
  pcVar2[0x34] = '\0';
  pcVar2[0x35] = '\0';
  pcVar2[0x36] = '\0';
  pcVar2[0x37] = '\0';
  *(undefined8 *)(pcVar2 + 0x28) = DAT_004a27e0;
  cVar1 = DAT_004a27b9;
  *pcVar2 = DAT_004a27b8;
  pcVar2[1] = cVar1;
  FUN_0040bbe4(pcVar2 + 0x28,param_1,0);
  __errcode = regcomp(*(regex_t **)(pcVar2 + 0x18),DAT_004a27c0,9);
  if (__errcode != 0) {
    regerror(__errcode,DAT_004a27d0,acStack_100,0x100);
    if (*(long *)(pcVar2 + 0x10) == 0) {
      yyerror2("Regex parsing error: %s",acStack_100);
    }
    else {
      yyerror2("Regex parsing error: %s on line %i of",acStack_100,param_2);
    }
  }
  if (*pcVar2 == '\0') {
    puVar5 = (undefined8 *)(DAT_004a23e8 + 0xb8);
    lVar4 = *(long *)(DAT_004a23e8 + 0xb8);
  }
  else {
    puVar5 = (undefined8 *)(DAT_004a23e8 + 0xc0);
    lVar4 = *(long *)(DAT_004a23e8 + 0xc0);
  }
  if (lVar4 == 0) {
    *puVar5 = pcVar2;
  }
  else {
    while (*(long *)(lVar4 + 0x30) != 0) {
      lVar4 = *(long *)(lVar4 + 0x30);
    }
    *(char **)(lVar4 + 0x30) = pcVar2;
  }
  return;
}

