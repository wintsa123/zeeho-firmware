// 功能：功能未能确认；可见对 strchrnul、memcpy 的调用。
// rea decompile_all
// name: FUN_0043600c
// address: 0x43600c
// body: available
// range: 0x43600c-0x4360f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0043600c(char *param_1)

{
  long lVar1;
  char *pcVar2;
  void *pvVar3;
  undefined1 *puVar4;
  size_t sVar5;
  ulong uVar6;
  
  lVar1 = DAT_004be058;
  puVar4 = *(undefined1 **)(DAT_004be058 + 8);
  do {
    pcVar2 = strchrnul(param_1,0x27);
    sVar5 = (long)pcVar2 - (long)param_1;
    puVar4 = (undefined1 *)FUN_00435fc4(sVar5 + 3,puVar4);
    *puVar4 = 0x27;
    pvVar3 = memcpy(puVar4 + 1,param_1,sVar5);
    *(undefined1 *)((long)pvVar3 + sVar5) = 0x27;
    puVar4 = (undefined1 *)((long)pvVar3 + sVar5 + 1);
    if (*pcVar2 != '\'') break;
    uVar6 = 0;
    while( true ) {
      sVar5 = uVar6 + 1;
      param_1 = pcVar2 + sVar5;
      if (pcVar2[sVar5] != '\'') break;
      uVar6 = sVar5;
    }
    puVar4 = (undefined1 *)FUN_00435fc4(uVar6 + 4,puVar4);
    *puVar4 = 0x22;
    pvVar3 = memcpy(puVar4 + 1,param_1 + ~uVar6,sVar5);
    *(undefined1 *)((long)pvVar3 + sVar5) = 0x22;
    puVar4 = (undefined1 *)((long)pvVar3 + uVar6 + 2);
  } while (*param_1 != '\0');
  *puVar4 = 0;
  return *(undefined8 *)(lVar1 + 8);
}

