// 功能：功能未能确认；可见对 getpid、fopen64 的调用。
// rea decompile_all
// name: FUN_0012f024
// address: 0x12f024
// body: available
// range: 0x12f024-0x12f19b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0012f024(long param_1)

{
  undefined8 *puVar1;
  __pid_t _Var2;
  int iVar3;
  FILE *pFVar4;
  char *pcVar5;
  undefined8 uVar6;
  int local_208c;
  undefined1 auStack_2088 [136];
  char acStack_2000 [8192];
  
  pFVar4 = _stderr;
  puVar1 = (undefined8 *)(param_1 + 0x188);
  if ((DAT_00150e88 >> 3 & 1) != 0) {
    _Var2 = getpid();
    fprintf(pFVar4,"%d: %s: %8s: ",_Var2,"loopdev","ITER");
    FUN_0012dd04(puVar1,"scan /proc/partitions");
  }
  if (*(long *)(param_1 + 0x188) == 0) {
    pFVar4 = fopen64("/proc/partitions","re");
    *(FILE **)(param_1 + 0x188) = pFVar4;
  }
  if (*(long *)(param_1 + 0x188) == 0) {
LAB_0012f0ec:
    uVar6 = 1;
  }
  else {
    do {
      do {
        pcVar5 = fgets(acStack_2000,0x2000,(FILE *)*puVar1);
        if (pcVar5 == (char *)0x0) goto LAB_0012f0ec;
        iVar3 = sscanf(acStack_2000," %u %*s %*s %128[^\n ]",&local_208c,auStack_2088);
        pFVar4 = _stderr;
      } while ((iVar3 != 2) || (local_208c != 7));
      if ((DAT_00150e88 >> 3 & 1) != 0) {
        _Var2 = getpid();
        fprintf(pFVar4,"%d: %s: %8s: ",_Var2,"loopdev","ITER");
        FUN_0012dd04(puVar1,"checking %s",auStack_2088);
      }
      uVar6 = FUN_0012ecf4(param_1,auStack_2088);
    } while ((int)uVar6 != 0);
  }
  return uVar6;
}

