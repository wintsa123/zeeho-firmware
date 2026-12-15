// 功能：功能未能确认；可见比较两个字符串的操作。
// rea decompile_all
// name: builtin_address_internal
// address: 0x4649ec
// body: available
// range: 0x4649ec-0x464acb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * builtin_address_internal(byte *param_1,int param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  byte *__s1;
  int iVar5;
  int iVar6;
  
  puVar3 = shell_builtins;
  iVar5 = num_shell_builtins + -1;
  iVar6 = 0;
  while( true ) {
    if (iVar5 < iVar6) {
      return (undefined *)0x0;
    }
    iVar2 = (iVar5 + iVar6) / 2;
    puVar1 = puVar3 + (long)iVar2 * 0x30;
    __s1 = *(byte **)(puVar3 + (long)iVar2 * 0x30);
    iVar4 = (uint)*__s1 - (uint)*param_1;
    if ((iVar4 == 0) && (iVar4 = strcmp((char *)__s1,(char *)param_1), iVar4 == 0)) break;
    if (iVar4 < 1) {
      iVar6 = iVar2 + 1;
    }
    else {
      iVar5 = iVar2 + -1;
    }
  }
  if (*(long *)(puVar1 + 8) == 0) {
    return (undefined *)0x0;
  }
  if ((*(uint *)(puVar1 + 0x10) >> 1 & 1) != 0) {
    return (undefined *)0x0;
  }
  if ((*(uint *)(puVar1 + 0x10) & 1) == 0 && param_2 == 0) {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}

