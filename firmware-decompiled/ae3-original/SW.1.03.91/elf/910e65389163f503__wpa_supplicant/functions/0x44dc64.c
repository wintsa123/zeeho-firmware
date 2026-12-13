// 功能：功能未能确认；函数体调用了 FUN_0041389c、FUN_0045dbf4。
// rea decompile_all
// name: FUN_0044dc64
// address: 0x44dc64
// body: available
// range: 0x44dc64-0x44ddb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0044dc64(long param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined4 uVar4;
  long local_10;
  long lStack_8;
  
  if ((*(uint *)(param_2 + 0xc0) >> 9 & 1) == 0) {
LAB_0044dc7c:
    uVar4 = 0xffffffff;
  }
  else {
    lVar2 = FUN_0041389c(param_3,0x50f204);
    iVar1 = FUN_0045dbf4(param_2 + 0xd8);
    if (iVar1 == 0) {
      iVar1 = FUN_0045dc60(param_2 + 0xd8);
      if (iVar1 == 0) {
        if (lVar2 == 0) goto LAB_0044dc7c;
LAB_0044dda8:
        pcVar3 = "   selected based on WPS IE";
      }
      else {
        if (lVar2 == 0) goto LAB_0044dcc4;
        iVar1 = FUN_0044f960(lVar2,param_1 + 0x48,1);
        if (iVar1 == 0) {
          FUN_0041af0c(&local_10);
          if ((*(int *)(param_1 + 0x308) < 3) ||
             ((local_10 - *(long *)(param_1 + 0x430)) +
              (lStack_8 - *(long *)(param_1 + 0x438) >> 0x3f) < 5)) {
            FUN_004161dc(2,"   skip - WPS AP without active PIN Registrar (scan_runs=%d age=%d)");
            goto LAB_0044dcfc;
          }
          goto LAB_0044dda8;
        }
        pcVar3 = "   selected based on WPS IE (Authorized MAC or Active PIN)";
      }
    }
    else {
      if (lVar2 == 0) {
LAB_0044dcc4:
        FUN_004161dc(2,"   skip - non-WPS AP");
        return 0;
      }
      iVar1 = FUN_0044f8a0(lVar2);
      if (iVar1 == 0) {
        FUN_004161dc(2,"   skip - WPS AP without active PBC Registrar");
LAB_0044dcfc:
        FUN_0041711c(lVar2);
        return 0;
      }
      pcVar3 = "   selected based on WPS IE (Active PBC)";
    }
    FUN_004161dc(2,pcVar3);
    uVar4 = 1;
    FUN_0041711c(lVar2);
  }
  return uVar4;
}

