// 功能：功能未能确认；可见释放内存的操作。
// rea decompile_all
// name: FUN_0038ba6c
// address: 0x38ba6c
// body: available
// range: 0x38ba6c-0x38bbfb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x38bac0 to 0x389338 FUN_00389338 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38bae0 to 0x389338 FUN_00389338 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38bbd0 to 0x384518 FUN_00384518 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x38bbf8 to 0x38784c FUN_0038784c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038ba6c(long param_1)

{
  ushort uVar1;
  char cVar2;
  undefined4 uVar3;
  short sVar4;
  long lVar5;
  
  if (*(char *)(param_1 + 0x70) != '\x10') {
    *(undefined1 *)(param_1 + 0x10f) = 0;
    *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
    *(undefined1 *)(param_1 + 0x1a) = 7;
    if (*(int *)(param_1 + 0x30) == 0) {
      FUN_0038784c(param_1);
      FUN_00389338(param_1);
      return;
    }
    FUN_00385a2c();
    FUN_0038784c(param_1);
    FUN_00389338(param_1);
    return;
  }
  FUN_003859a4();
  if (*(char *)(param_1 + 0x1a) != '\r') {
    *(undefined1 *)(param_1 + 0x10c) = *(undefined1 *)(param_1 + 0x10e);
    uVar3 = FUN_003861ec(param_1,1);
    cVar2 = FUN_00389f78(param_1,uVar3,1);
    if (cVar2 == '\0') {
      *(undefined1 *)(param_1 + 0x1b) = *(undefined1 *)(param_1 + 0x1a);
      *(undefined2 *)(param_1 + 0x72) = 0xb;
      *(undefined2 *)(param_1 + 0x74) = 0x24;
      *(undefined1 *)(param_1 + 0x1a) = 0x19;
      FUN_00384518(param_1);
      return;
    }
    CsrPmemFree(*(undefined8 *)(param_1 + 0x58));
    *(undefined8 *)(param_1 + 0x58) = 0;
    return;
  }
  lVar5 = *(long *)(param_1 + 0x110);
  if (*(char *)(param_1 + 0x127) != '\x02') {
    *(undefined1 *)(param_1 + 0x1b) = 0xd;
    *(undefined1 *)(param_1 + 0x1a) = 0xf;
  }
  if (*(long *)(lVar5 + 0x20) == 0) {
    FUN_0038784c(param_1);
    return;
  }
  uVar1 = *(ushort *)(param_1 + 0x44);
  if ((uVar1 < 0xff01) || (sVar4 = -0x100, uVar1 < 0xff2b)) {
    sVar4 = uVar1 - 0x2a;
  }
  FUN_00386b48(param_1,1);
                    /* WARNING: Could not recover jumptable at 0x0038bb54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar5 + 0x20))(*(undefined8 *)(param_1 + 8),sVar4);
  return;
}

