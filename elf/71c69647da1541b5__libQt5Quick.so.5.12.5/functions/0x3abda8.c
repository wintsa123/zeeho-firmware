// 功能：功能未能确认；可见对 QMessageLogger::debug、QObject::objectName 的调用。
// rea decompile_all
// name: FUN_003abda8
// address: 0x3abda8
// body: available
// range: 0x3abda8-0x3abe87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003abda8(long param_1,char param_2)

{
  long lVar1;
  undefined8 uVar2;
  QDebug aQStack_30 [8];
  long local_28 [5];
  
  if (*(char *)(param_1 + 0xb1) != param_2) {
    lVar1 = FUN_003abc08();
    if (*(char *)(lVar1 + 0x10) != '\0') {
      lVar1 = FUN_003abc08();
      local_28[4] = *(undefined8 *)(lVar1 + 8);
      local_28[1] = 2;
      local_28[2] = 0;
      local_28[3] = 0;
      QMessageLogger::debug();
      QObject::objectName();
      QDebug::putString(aQStack_30,local_28[0] + *(long *)(local_28[0] + 0x10));
      uVar2 = FUN_00229d54(aQStack_30);
      uVar2 = FUN_00229d88(uVar2,"hovered");
      uVar2 = FUN_002a9d00(uVar2,*(undefined1 *)(param_1 + 0xb1));
      uVar2 = FUN_00229d88(uVar2,"->");
      FUN_002a9d00(uVar2,param_2);
      FUN_0021a56c(local_28);
      QDebug::~QDebug(aQStack_30);
    }
    *(char *)(param_1 + 0xb1) = param_2;
    FUN_003bcca8(param_1);
  }
  return;
}

