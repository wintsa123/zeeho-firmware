// 功能：功能未能确认；可见对 QQmlBinding::getPropertyData、QQmlBinding::slowWrite 的调用。
// rea decompile_all
// name: FUN_00312fc4
// address: 0x312fc4
// body: available
// range: 0x312fc4-0x31309b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00312fc4(QQmlBinding *param_1,ulong *param_2,char param_3,undefined4 param_4)

{
  undefined1 uVar1;
  ulong uVar2;
  int *piVar3;
  int local_30;
  int local_2c;
  QQmlPropertyData *local_28;
  QQmlPropertyData aQStack_20 [4];
  short local_1c;
  
  FUN_00259f00(aQStack_20);
  QQmlBinding::getPropertyData(param_1,&local_28,aQStack_20);
  if ((param_3 == '\0') && (local_1c == -1)) {
    uVar2 = *param_2;
    if (uVar2 >> 0x20 == 0x38000) {
      local_30 = (int)uVar2;
      piVar3 = &local_30;
    }
    else {
      if (uVar2 >> 0x2f < 7) goto LAB_0031307c;
      local_2c = (int)(double)(uVar2 ^ 0xfffc000000000000);
      piVar3 = &local_2c;
    }
    uVar1 = FUN_002cdd70(local_28,*(ulong *)(param_1 + 0x60) & 0xfffffffffffffffc,piVar3,param_4);
  }
  else {
LAB_0031307c:
    uVar1 = QQmlBinding::slowWrite(param_1,local_28,aQStack_20,param_2,param_3,param_4);
  }
  return uVar1;
}

