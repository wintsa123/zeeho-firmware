// 功能：功能未能确认；可见对 fread、ferror 的调用。
// rea decompile_all
// name: FUN_00404e48
// address: 0x404e48
// body: available
// range: 0x404e48-0x404f47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3285ada28a321f6e1dd07fe6f4d6be475b7668fedb1d40f6ce3975f93598ca1d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


size_t FUN_00404e48(void *param_1,undefined8 param_2,size_t param_3,long param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  char *pcVar5;
  
  lVar2 = *(long *)(param_4 + 0x58);
  if (-1 < lVar2) {
    if (lVar2 <= *(long *)(param_4 + 0x60)) {
      return 0;
    }
    lVar2 = lVar2 - *(long *)(param_4 + 0x60);
    lVar3 = FUN_004104d4(param_3);
    if (lVar2 < lVar3) {
      param_3 = FUN_00410504(lVar2);
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  lVar2 = *(long *)(param_4 + 0x18);
  if (lVar2 == 0) {
    param_3 = fread(param_1,1,param_3,stdin);
    iVar1 = ferror(stdin);
    if (iVar1 != 0) {
      lVar2 = *(long *)(param_4 + 0x68);
      if (lVar2 != 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        FUN_00409224(lVar2,"stdin: %s\n",pcVar5);
        *(undefined8 *)(param_4 + 0x68) = 0;
      }
      return 0x10000000;
    }
  }
  else {
    lVar3 = FUN_00410504(*(undefined8 *)(param_4 + 0x60));
    memcpy(param_1,(void *)(lVar2 + lVar3),param_3);
  }
  lVar2 = FUN_004104d4(param_3);
  *(long *)(param_4 + 0x60) = *(long *)(param_4 + 0x60) + lVar2;
  return param_3;
}

