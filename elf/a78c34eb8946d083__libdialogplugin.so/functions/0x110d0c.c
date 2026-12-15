// 功能：功能未能确认；可见对 QPlatformDialogHelper::buttonRole、QMessageLogger::warning 的调用。
// rea decompile_all
// name: FUN_00110d0c
// address: 0x110d0c
// body: available
// range: 0x110c14-0x110d3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 71a9489cdda4d031d742f1c20eb834bd96d2cdb2c4a930c18e78d24c79bf44dc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00110d0c(long *param_1,uint param_2)

{
  uint uVar1;
  char acStack_28 [8];
  
  uVar1 = QPlatformDialogHelper::buttonRole(param_2);
  *(uint *)((long)param_1 + 100) = param_2;
  FUN_00118764();
  switch(uVar1) {
  case 0:
    FUN_00118268(param_1);
    break;
  case 1:
    FUN_0011827c(param_1);
    break;
  case 2:
    FUN_00118778(param_1);
    break;
  default:
    QMessageLogger::warning
              (acStack_28 + 8,"unhandled Dialog button %d with role %d",(ulong)param_2,(ulong)uVar1)
    ;
    return;
  case 4:
    FUN_0011878c(param_1);
    return;
  case 5:
    FUN_001187a0(param_1);
    break;
  case 6:
    FUN_001187b4(param_1);
    break;
  case 7:
    FUN_001187dc(param_1);
    return;
  case 8:
    FUN_001187c8(param_1);
    return;
  }
  (**(code **)(*param_1 + 0x68))(param_1,0);
  return;
}

