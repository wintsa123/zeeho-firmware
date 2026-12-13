// 功能：功能未能确认；可见对 QQmlPropertyCache::QQmlPropertyCache、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_001c0404
// address: 0x1c0404
// body: available
// range: 0x1c0404-0x1c0503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 *
FUN_001c0404(long param_1,long param_2,undefined8 param_3,int param_4,undefined4 param_5,
            undefined4 param_6)

{
  int iVar1;
  QQmlPropertyCache *this;
  undefined8 *puVar2;
  undefined8 local_10;
  undefined4 local_8;
  
  if (*(long *)(param_1 + 0x20) == 0) {
    this = operator_new(0xc0);
    QQmlPropertyCache::QQmlPropertyCache
              (this,(QMetaObject *)&PTR_PTR_003e8f58,*(int *)(param_2 + 0x50));
    if (*(long *)(param_1 + 0x20) != 0) {
      FUN_001c03c0();
    }
    *(QQmlPropertyCache **)(param_1 + 0x20) = this;
  }
  if (-1 < param_4) {
    iVar1 = FUN_001b91f0(param_2 + 0x38);
    if (param_4 < iVar1) {
      FUN_001b92bc((QVariant *)&local_10,param_2 + 0x38,param_4);
      goto LAB_001c0494;
    }
  }
  local_10 = 0;
  local_8 = 0x80000000;
LAB_001c0494:
  puVar2 = operator_new(0x88);
  FUN_0034a3a4(puVar2,param_3,param_1 + 0x10,param_4,param_5,param_6);
  *puVar2 = &PTR_LAB_003e8e18;
  QVariant::QVariant((QVariant *)(puVar2 + 0xf),(QVariant *)&local_10);
  QVariant::~QVariant((QVariant *)&local_10);
  return puVar2;
}

