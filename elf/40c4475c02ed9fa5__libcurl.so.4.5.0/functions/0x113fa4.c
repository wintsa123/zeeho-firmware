// 功能：功能未能确认；可见对 recv、__errno_location 的调用。
// rea decompile_all
// name: FUN_00113fa4
// address: 0x113fa4
// body: available
// range: 0x113fa4-0x114057 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b7f9040b69d303c04e952a5c422ff11d35f18650e527889a6f83df33f4f9a4cc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ssize_t FUN_00113fa4(long *param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  int *piVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auStack_80 [128];
  
  sVar3 = recv(*(int *)((long)param_1 + (long)param_2 * 4 + 600),param_3,param_4,0);
  *param_5 = 0;
  if (sVar3 == -1) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    if (iVar1 == 0xb || iVar1 == 4) {
      uVar2 = 0x51;
    }
    else {
      lVar6 = *param_1;
      uVar5 = FUN_00129e20(iVar1,auStack_80,0x80);
      FUN_00113d60(lVar6,"Recv failure: %s",uVar5);
      *(int *)(*param_1 + 0x11a0) = iVar1;
      uVar2 = 0x38;
    }
    *param_5 = uVar2;
  }
  return sVar3;
}

