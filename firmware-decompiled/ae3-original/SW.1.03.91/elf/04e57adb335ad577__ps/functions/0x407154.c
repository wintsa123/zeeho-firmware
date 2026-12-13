// 功能：功能未能确认；可见对 strcspn、strncpy 的调用。
// rea decompile_all
// name: FUN_00407154
// address: 0x407154
// body: available
// range: 0x407154-0x407227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 162e88421910a463e0d8cdcfefd0603815817e5b8212dd9bf58990868ce6f959
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_00407154(void)

{
  int iVar1;
  size_t __n;
  void *pvVar2;
  undefined8 uVar3;
  char *pcVar4;
  char acStack_20 [16];
  char *local_10;
  undefined8 uStack_8;
  
  uStack_8 = 0;
  pcVar4 = (char *)(*(long *)(DAT_00423508 + (long)DAT_00423500 * 8) + 2);
  local_10 = acStack_20;
  __n = strcspn(pcVar4,":=");
  if (0xf < __n) {
    return "unknown gnu long option";
  }
  strncpy(acStack_20,pcVar4,__n);
  DAT_004234f8 = pcVar4 + __n;
  acStack_20[__n] = '\0';
  pvVar2 = bsearch(&local_10,&PTR_s_Group_0041091e_0x22_00410580,0x22,0x10,
                   (__compar_fn_t)&LAB_00406c08);
  if (pvVar2 == (void *)0x0) {
    iVar1 = strcmp(acStack_20,DAT_00423598);
    if (iVar1 != 0) {
      return "unknown gnu long option";
    }
    uVar3 = FUN_004070e0();
    pvVar2 = (void *)FUN_00403b6c(uVar3,0);
  }
                    /* WARNING: Could not recover jumptable at 0x00407224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar4 = (char *)(**(code **)((long)pvVar2 + 8))();
  return pcVar4;
}

