// 功能：功能未能确认；可见对 QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_002874d8
// address: 0x2874d8
// body: available
// range: 0x2874d8-0x2875b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_002874d8(QVariant *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  Value *local_48;
  long local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  QModelIndex aQStack_18 [24];
  
  local_30 = 0;
  local_40 = *(long *)(*(long *)*param_2 + 8);
  local_38 = *(undefined8 *)(local_40 + 8);
  local_28 = 0;
  uStack_20 = 0;
  uVar1 = FUN_0021e234();
  FUN_00223574(&local_48,&local_40);
  for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
    uVar3 = FUN_0022361c(param_2,uVar4,0,0);
    *(undefined8 *)local_48 = uVar3;
    convertValueToElement<QModelIndex>(local_48);
    std::vector<QModelIndex,std::allocator<QModelIndex>>::emplace_back<QModelIndex>
              ((vector<QModelIndex,std::allocator<QModelIndex>> *)&local_30,aQStack_18);
  }
  iVar2 = FUN_0025c2cc();
  QVariant::QVariant(param_1,iVar2,(vector<QModelIndex,std::allocator<QModelIndex>> *)&local_30,0);
  FUN_0026e4a4(local_30);
  *(undefined8 *)(local_40 + 8) = local_38;
  return param_1;
}

