// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: FUN_0040773c
// address: 0x40773c
// body: available
// range: 0x40773c-0x4077fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0040773c(char *param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  char *__s2;
  ushort *puVar7;
  uint uVar8;
  
  puVar7 = &DAT_0048a7a0;
  uVar8 = 0x870;
  do {
    __s2 = &DAT_0048aacd + *puVar7;
    iVar3 = strcmp(param_1,__s2);
    uVar4 = uVar8 - 0x10e;
    if (-1 < iVar3) goto LAB_00407798;
    puVar7 = puVar7 + -1;
    uVar8 = uVar4;
  } while (uVar4 != 0x10e);
  __s2 = "[";
  uVar4 = 0;
LAB_00407798:
  uVar4 = uVar4 >> 3;
  do {
    if (uVar8 >> 3 <= uVar4) {
      return 0xffffffff;
    }
    lVar5 = 0;
    while( true ) {
      cVar2 = __s2[lVar5];
      pcVar1 = param_1 + lVar5;
      pcVar6 = __s2 + lVar5;
      if (*pcVar1 != cVar2) break;
      lVar5 = lVar5 + 1;
      if (*pcVar1 == '\0') {
        return uVar4;
      }
    }
    while (__s2 = pcVar6 + 1, cVar2 != '\0') {
      cVar2 = pcVar6[1];
      pcVar6 = __s2;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}

