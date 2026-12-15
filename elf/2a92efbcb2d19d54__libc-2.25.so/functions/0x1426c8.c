// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_001426c8
// address: 0x1426c8
// body: available
// range: 0x1426c8-0x142813 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: caa89b5095c205194de5a1691fd86ba385adba15467077299dfb881811095503
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_001426c8(char *param_1,char *param_2,byte *param_3,char *param_4)

{
  byte bVar1;
  size_t sVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  char *pcVar6;
  uint uVar7;
  size_t __n;
  char *pcVar8;
  char *pcVar9;
  undefined1 auStack_d0 [128];
  
  sVar2 = strlen(param_4);
  bVar1 = *param_3;
  if (0xfd < (bVar1 - 1 & 0xff)) {
    return param_1;
  }
  __n = (long)param_2 - (long)param_1;
  param_3 = param_3 + 1;
  pcVar3 = memcpy(auStack_d0 + (0x80 - (__n + 0x1e & 0xfffffffffffffff0)),param_1,__n);
  if (pcVar3 + __n <= pcVar3) {
    return param_2;
  }
  pcVar8 = pcVar3 + __n + -1;
  pcVar6 = param_2 + -1;
  param_2[-1] = *pcVar8;
  uVar7 = bVar1 - 1;
  if (uVar7 != 0) goto LAB_001427cc;
  while( true ) {
    if (pcVar8 <= pcVar3) {
      return pcVar6;
    }
    lVar4 = (long)(int)sVar2;
    do {
      lVar5 = lVar4 + -1;
      pcVar6 = pcVar6 + -1;
      *pcVar6 = param_4[lVar4 + -1];
      lVar4 = lVar5;
    } while (0 < (int)lVar5);
    uVar7 = (uint)*param_3;
    if (uVar7 == 0xff) break;
    pcVar9 = pcVar6;
    if (uVar7 == 0) {
      uVar7 = (uint)param_3[-1];
    }
    else {
      param_3 = param_3 + 1;
    }
    while( true ) {
      pcVar8 = pcVar8 + -1;
      pcVar6 = pcVar9 + -1;
      pcVar9[-1] = *pcVar8;
      uVar7 = uVar7 - 1;
      if (uVar7 == 0) break;
LAB_001427cc:
      if (pcVar8 <= pcVar3) {
        return pcVar6;
      }
      pcVar9 = pcVar6;
    }
  }
  do {
    pcVar6[-1] = pcVar8[-1];
    if (pcVar8 + -1 <= pcVar3) {
      return pcVar6 + -1;
    }
    pcVar8 = pcVar8 + -2;
    pcVar6 = pcVar6 + -2;
    *pcVar6 = *pcVar8;
  } while (pcVar3 < pcVar8);
  return pcVar6;
}

