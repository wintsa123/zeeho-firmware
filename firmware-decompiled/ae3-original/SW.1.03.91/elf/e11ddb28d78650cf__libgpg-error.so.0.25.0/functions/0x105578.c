// 功能：功能未能确认；可见对 strlen、stpcpy 的调用。
// rea decompile_all
// name: FUN_00105578
// address: 0x105578
// body: available
// range: 0x105578-0x105667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 568058dcd6b36825a882a85f4d0aa9527305b5978e41cef3ec813634f57e7293
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00105578(char *param_1,undefined8 *param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  size_t sVar4;
  char *__dest;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  char *local_180 [48];
  
  lVar8 = 1;
  iVar7 = *(int *)(param_2 + 3);
  puVar5 = (undefined8 *)*param_2;
  local_180[0] = param_1;
  sVar2 = strlen(param_1);
  lVar9 = param_2[1];
  while( true ) {
    puVar6 = puVar5;
    if (iVar7 < 0) {
      iVar1 = iVar7 + 8;
      if (iVar1 < 1) {
        puVar6 = (undefined8 *)(lVar9 + iVar7);
        iVar7 = iVar1;
      }
      else {
        puVar5 = (undefined8 *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
        iVar7 = iVar1;
      }
    }
    else {
      puVar5 = (undefined8 *)((long)puVar5 + 0xfU & 0xfffffffffffffff8);
    }
    pcVar3 = (char *)*puVar6;
    local_180[lVar8] = pcVar3;
    if (pcVar3 == (char *)0x0) break;
    sVar4 = strlen(pcVar3);
    sVar2 = sVar2 + sVar4;
    if (lVar8 == 0x2f) {
      FUN_001054f4(0x16);
      return (char *)0x0;
    }
    lVar8 = lVar8 + 1;
  }
  pcVar3 = (char *)FUN_0010549c(sVar2 + 1);
  if (pcVar3 == (char *)0x0) {
    return (char *)0x0;
  }
  __dest = pcVar3;
  for (lVar8 = 0; local_180[lVar8] != (char *)0x0; lVar8 = lVar8 + 1) {
    __dest = stpcpy(__dest,local_180[lVar8]);
  }
  return pcVar3;
}

