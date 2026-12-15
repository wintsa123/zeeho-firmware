// 功能：功能未能确认；可见对 QBackingStore::QBackingStore、QWindow::create 的调用。
// rea decompile_all
// name: FUN_002a079c
// address: 0x2a079c
// body: available
// range: 0x2a079c-0x2a08b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QImage * FUN_002a079c(QImage *param_1,long param_2,QWindow *param_3)

{
  long lVar1;
  char cVar2;
  long *plVar3;
  QBackingStore *this;
  undefined8 *puVar4;
  byte *pbVar5;
  undefined8 uVar6;
  QWindow *local_28;
  QImage aQStack_20 [24];
  undefined8 local_8;
  
  local_28 = param_3;
  plVar3 = (long *)FUN_002a0bfc(param_2 + 0x20,&local_28,0);
  if (*plVar3 == *(long *)(param_2 + 0x20)) {
    this = operator_new(8);
    QBackingStore::QBackingStore(this,local_28);
    puVar4 = (undefined8 *)FUN_002a0c38(param_2 + 0x20,&local_28);
    *puVar4 = this;
    QWindow::create();
  }
  lVar1 = param_2 + 0x18;
  cVar2 = FUN_002a0a2c(lVar1,&local_28);
  if (cVar2 == '\0') {
    pbVar5 = (byte *)FUN_002a0a60(lVar1,&local_28);
    *pbVar5 = *pbVar5 & 0xfe;
  }
  pbVar5 = (byte *)FUN_002a0a60(lVar1,&local_28);
  *pbVar5 = *pbVar5 | 2;
  FUN_002a0308(param_2,local_28,0);
  QImage::QImage(param_1,(QImage *)(param_2 + 0x38));
  QImage::detach();
  QImage::QImage(aQStack_20);
  uVar6 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_2 + 0x50) = local_8;
  local_8 = uVar6;
  QImage::~QImage(aQStack_20);
  return param_1;
}

