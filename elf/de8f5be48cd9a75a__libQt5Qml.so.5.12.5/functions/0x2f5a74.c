// 功能：功能未能确认；可见对 QQmlValueTypeProvider::metaObjectForMetaType、QMetaType::QMetaType 的调用。
// rea decompile_all
// name: FUN_002f5a74
// address: 0x2f5a74
// body: available
// range: 0x2f5a74-0x2f5be3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_002f5a74(int param_1)

{
  int iVar1;
  QQmlValueTypeProvider *this;
  undefined *puVar2;
  QMetaType aQStack_50 [60];
  uint local_14;
  uint local_10;
  undefined *local_8;
  
  if (param_1 == 0x19) {
    return &DAT_003e7c88;
  }
  if (param_1 < 0x1a) {
    if (param_1 == 0x14) {
      return &DAT_003e7d78;
    }
    if (param_1 < 0x15) {
      if (param_1 == 0x13) {
        return &DAT_003e7d48;
      }
    }
    else {
      if (param_1 == 0x15) {
        return &DAT_003e7ce8;
      }
      if (param_1 == 0x16) {
        return &DAT_003e7d18;
      }
    }
  }
  else {
    if (param_1 == 0x1d) {
      return &DAT_003e7da8;
    }
    if (param_1 < 0x1e) {
      if (param_1 == 0x1a) {
        return &DAT_003e7cb8;
      }
    }
    else {
      if (param_1 == 0x2a) {
        return &DAT_003e7fd8;
      }
      if (param_1 == 0x32) {
        return &DAT_003e7fa8;
      }
    }
  }
  iVar1 = FUN_002755cc();
  if (param_1 == iVar1) {
    puVar2 = &DAT_003e7f78;
  }
  else {
    this = (QQmlValueTypeProvider *)FUN_0030f894();
    puVar2 = (undefined *)QQmlValueTypeProvider::metaObjectForMetaType(this,param_1);
    if (puVar2 == (undefined *)0x0) {
      QMetaType::QMetaType(aQStack_50,param_1);
      if ((local_10 >> 8 & 1) != 0) {
        local_14 = QMetaType::flagsExtended();
      }
      if (((local_14 >> 9 & 1) != 0) && (puVar2 = local_8, (local_10 >> 9 & 1) != 0)) {
        puVar2 = (undefined *)QMetaType::metaObjectExtended();
      }
      FUN_002f6924(aQStack_50);
    }
  }
  return puVar2;
}

