// 功能：功能未能确认；可见查找字符串中的字符、计算字符串长度的操作。
// rea decompile_all
// name: FUN_0042fa3c
// address: 0x42fa3c
// body: available
// range: 0x42fa3c-0x42fb1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042fa3c(char *param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  size_t sVar6;
  
  while( true ) {
    pcVar2 = strchr(param_1,0x2c);
    pcVar3 = strchr(param_1,0x3d);
    if ((pcVar2 == (char *)0x0) || (pcVar3 != (char *)0x0 && pcVar3 <= pcVar2)) break;
    *pcVar2 = '\0';
    puVar4 = (undefined8 *)FUN_0042f998(param_1);
    puVar5 = (undefined8 *)FUN_0042f90c();
    uVar1 = puVar4[1];
    *puVar5 = *puVar4;
    puVar5[1] = uVar1;
    uVar1 = puVar4[3];
    puVar5[2] = puVar4[2];
    puVar5[3] = uVar1;
    param_1 = pcVar2 + 1;
    *pcVar2 = ',';
  }
  puVar4 = (undefined8 *)FUN_0042f90c();
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '\0';
  }
  puVar5 = (undefined8 *)FUN_0042f998(param_1);
  uVar1 = puVar5[1];
  *puVar4 = *puVar5;
  puVar4[1] = uVar1;
  uVar1 = puVar5[3];
  puVar4[2] = puVar5[2];
  puVar4[3] = uVar1;
  if (pcVar3 != (char *)0x0) {
    *pcVar3 = '=';
    puVar4[1] = pcVar3 + 1;
    if (pcVar3[1] == '\0') {
      return;
    }
    sVar6 = strlen(pcVar3 + 1);
    *(short *)puVar4 = (short)sVar6;
  }
  DAT_004be070._4_4_ = 1;
  return;
}

