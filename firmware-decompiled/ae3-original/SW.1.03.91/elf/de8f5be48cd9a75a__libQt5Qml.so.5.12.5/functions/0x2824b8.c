// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_002824b8
// address: 0x2824b8
// body: available
// range: 0x2824b8-0x2825a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_002824b8(QVariant *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 *local_28;
  Value *local_20;
  undefined1 auStack_18 [8];
  long local_10;
  undefined8 local_8;
  
  local_10 = *(long *)(*(long *)*param_2 + 8);
  local_8 = *(undefined8 *)(local_10 + 8);
  local_28 = &QArrayData::shared_null;
  uVar1 = FUN_0021e234();
  FUN_00223574(&local_20,&local_10);
  for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
    uVar3 = FUN_0022361c(param_2,uVar4,0,0);
    *(undefined8 *)local_20 = uVar3;
    convertValueToElement<QString>(local_20);
    FUN_002823fc(&local_28,auStack_18);
    FUN_001be5ec(auStack_18);
  }
  iVar2 = FUN_0027ddd8();
  QVariant::QVariant(param_1,iVar2,&local_28,0);
  FUN_00275284(&local_28);
  *(undefined8 *)(local_10 + 8) = local_8;
  return param_1;
}

