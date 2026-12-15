// 功能：功能未能确认；可见对 QUrl、QVariant::QVariant 的调用。
// rea decompile_all
// name: FUN_00286e48
// address: 0x286e48
// body: available
// range: 0x286e48-0x286f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QVariant * FUN_00286e48(QVariant *param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  uint uVar4;
  Value *local_38;
  QUrl aQStack_30 [8];
  long local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  local_18 = 0;
  local_28 = *(long *)(*(long *)*param_2 + 8);
  local_20 = *(undefined8 *)(local_28 + 8);
  local_10 = 0;
  uStack_8 = 0;
  uVar1 = FUN_0021e234();
  FUN_00223574(&local_38,&local_28);
  for (uVar4 = 0; uVar4 < uVar1; uVar4 = uVar4 + 1) {
    uVar3 = FUN_0022361c(param_2,uVar4,0,0);
    *(undefined8 *)local_38 = uVar3;
    convertValueToElement<QUrl>(local_38);
    std::vector<QUrl,std::allocator<QUrl>>::emplace_back<QUrl>
              ((vector<QUrl,std::allocator<QUrl>> *)&local_18,aQStack_30);
    QUrl::~QUrl(aQStack_30);
  }
  iVar2 = FUN_0025c0e0();
  QVariant::QVariant(param_1,iVar2,(vector<QUrl,std::allocator<QUrl>> *)&local_18,0);
  std::vector<QUrl,std::allocator<QUrl>>::~vector((vector<QUrl,std::allocator<QUrl>> *)&local_18);
  *(undefined8 *)(local_28 + 8) = local_20;
  return param_1;
}

