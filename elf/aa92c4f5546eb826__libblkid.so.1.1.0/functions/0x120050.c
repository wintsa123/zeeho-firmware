// 功能：功能未能确认；可见对 __errno_location、strcmp 的调用。
// rea decompile_all
// name: FUN_00120050
// address: 0x120050
// body: available
// range: 0x120050-0x1201d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00120050(undefined8 param_1,char *param_2)

{
  uint uVar1;
  FILE *param0;
  int iVar2;
  __pid_t _Var3;
  uint *puVar4;
  int *piVar5;
  char *pcVar6;
  
  puVar4 = (uint *)FUN_0010fa74(param_1,0x400,0x204);
  if (puVar4 == (uint *)0x0) {
    piVar5 = __errno_location();
    if (*piVar5 == 0) {
      return 1;
    }
    return -*piVar5;
  }
  iVar2 = strcmp(param_2,"1");
  param0 = _stderr;
  if (iVar2 == 0) {
    uVar1 = *puVar4;
    if ((uVar1 == 1) ||
       (uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8,
       (uVar1 >> 0x10 | uVar1 << 0x10) == 1)) {
      if (puVar4[1] != 0) goto LAB_0012017c;
      if ((DAT_00150b0c >> 8 & 1) == 0) {
        return 1;
      }
      _Var3 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      pcVar6 = "not set last swap page";
    }
    else {
      if ((DAT_00150b0c >> 8 & 1) == 0) {
        return 1;
      }
      _Var3 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      pcVar6 = "incorrect swap version";
    }
    FUN_0011ffb4(pcVar6);
  }
  else {
LAB_0012017c:
    if (((puVar4[0x2b] != 0) || (puVar4[0x2c] != 0)) ||
       ((((char)puVar4[7] == '\0' || (iVar2 = FUN_0011eae0(param_1,puVar4 + 7,0x10), -1 < iVar2)) &&
        (iVar2 = FUN_0011ef98(param_1,puVar4 + 3), -1 < iVar2)))) {
      FUN_0011e844(param_1,param_2);
      return 0;
    }
  }
  return 1;
}

